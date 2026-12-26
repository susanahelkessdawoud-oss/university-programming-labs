// ================================================================
//  CODEFORCES — 8 Problem Solutions
//  Each solution is self-contained. Uncomment the one you need,
//  or copy-paste each block into a separate submission file.
// ================================================================


// ----------------------------------------------------------------
// 1.  706B — Interesting Drink
//     https://codeforces.com/problemset/problem/706/B
//
//  Approach: Sort the prices array once, then answer each query
//  in O(log n) with upper_bound (gives count of shops with price ≤ m).
// ----------------------------------------------------------------
/*
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> x(n);
    for (int i = 0; i < n; i++) cin >> x[i];
    sort(x.begin(), x.end());

    int q;
    cin >> q;
    while (q--) {
        int m;
        cin >> m;
        cout << (upper_bound(x.begin(), x.end(), m) - x.begin()) << "\n";
    }
    return 0;
}
*/


// ----------------------------------------------------------------
// 2.  144A — Arrival of the General
//     https://codeforces.com/problemset/problem/144/A
//
//  Approach:
//    • Bubble the FIRST maximum to position 0: costs iMax swaps.
//    • Bubble the LAST minimum to position n-1: costs (n-1-iMin) swaps.
//    • If iMin was to the LEFT of iMax, moving iMax shifts iMin one
//      step right, so subtract 1 to avoid double-counting.
// ----------------------------------------------------------------
/*
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    // First occurrence of maximum
    int maxVal = *max_element(a.begin(), a.end());
    int iMax   = (int)(find(a.begin(), a.end(), maxVal) - a.begin());

    // Last occurrence of minimum
    int minVal = *min_element(a.begin(), a.end());
    int iMin   = n - 1;
    for (int i = n - 1; i >= 0; i--)
        if (a[i] == minVal) { iMin = i; break; }

    int ans = iMax + (n - 1 - iMin);
    if (iMin < iMax) ans--;   // min shifts right when max passes it

    cout << ans << "\n";
    return 0;
}
*/


// ----------------------------------------------------------------
// 3.  160A — Twins
//     https://codeforces.com/problemset/problem/160/A
//
//  Approach: Sort coins in descending order. Greedily add the
//  largest coins one by one until your running sum strictly exceeds
//  half the total. The count at that point is the answer.
// ----------------------------------------------------------------
/*
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    int total = 0;
    for (int i = 0; i < n; i++) { cin >> a[i]; total += a[i]; }

    sort(a.begin(), a.end(), greater<int>());

    int mySum = 0, count = 0;
    for (int i = 0; i < n; i++) {
        mySum += a[i];
        count++;
        if (mySum > total - mySum) break;
    }
    cout << count << "\n";
    return 0;
}
*/


// ----------------------------------------------------------------
// 4.  339A — Helpful Maths
//     https://codeforces.com/problemset/problem/339/A
//
//  Approach: Read the expression string (digits separated by '+').
//  Extract each digit character, sort them, then print joined by '+'.
// ----------------------------------------------------------------
/*
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    vector<char> digits;
    for (char c : s)
        if (c != '+') digits.push_back(c);

    sort(digits.begin(), digits.end());

    for (int i = 0; i < (int)digits.size(); i++) {
        if (i > 0) cout << '+';
        cout << digits[i];
    }
    cout << "\n";
    return 0;
}
*/


// ----------------------------------------------------------------
// 5.  158B — Taxi
//     https://codeforces.com/problemset/problem/158/B
//
//  Approach (greedy by group size):
//    1. Each group of 4 → 1 taxi.
//    2. Each group of 3 → 1 taxi; fill spare seat with a group of 1 if available.
//    3. Pair up groups of 2 (every 2 groups → 1 taxi); a leftover group of 2
//       gets its own taxi and can absorb up to 2 leftover 1s.
//    4. Remaining groups of 1 → ceil(count/4) taxis.
// ----------------------------------------------------------------
/*
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int cnt[5] = {};
    for (int i = 0; i < n; i++) { int x; cin >> x; cnt[x]++; }

    int taxis = 0;

    // Groups of 4
    taxis += cnt[4];

    // Groups of 3 (each needs its own taxi; try to pair with a group-of-1)
    taxis += cnt[3];
    int used1 = min(cnt[1], cnt[3]);
    cnt[1] -= used1;

    // Pairs of groups-of-2
    taxis += cnt[2] / 2;
    if (cnt[2] % 2 == 1) {          // Leftover single group-of-2
        taxis++;
        cnt[1] -= min(cnt[1], 2);   // Up to 2 ones can share this taxi
    }

    // Remaining groups of 1
    taxis += (cnt[1] + 3) / 4;

    cout << taxis << "\n";
    return 0;
}
*/


// ----------------------------------------------------------------
// 6.  263A — Beautiful Matrix
//     https://codeforces.com/problemset/problem/263/A
//
//  Approach: The matrix has a single '1'. Each row-swap or
//  column-swap moves the '1' by one step. The minimum moves
//  = Manhattan distance from the '1' to the center (row 3, col 3).
// ----------------------------------------------------------------
/*
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            int x;
            cin >> x;
            if (x == 1)
                cout << abs(i - 3) + abs(j - 3) << "\n";
        }
    }
    return 0;
}
*/


// ----------------------------------------------------------------
// 7.  266A — Stones on the Table
//     https://codeforces.com/problemset/problem/266/A
//
//  Approach: Scan left to right. Whenever two adjacent stones have
//  the same color, one must be removed → count those pairs.
// ----------------------------------------------------------------
/*
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    string s;
    cin >> s;

    int ans = 0;
    for (int i = 1; i < n; i++)
        if (s[i] == s[i - 1]) ans++;

    cout << ans << "\n";
    return 0;
}
*/


// ----------------------------------------------------------------
// 8.  4A — Watermelon
//     https://codeforces.com/problemset/problem/4/A
//
//  Approach: We need two EVEN pieces each ≥ 2.
//  Possible iff w is even AND w > 2  (w=2 can only split as 0+2, invalid).
// ----------------------------------------------------------------
/*
#include <bits/stdc++.h>
using namespace std;
int main() {
    int w;
    cin >> w;
    cout << ((w % 2 == 0 && w > 2) ? "YES" : "NO") << "\n";
    return 0;
}
*/
