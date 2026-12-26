def get_grade_point(grade):
    grade = grade.upper()
    grade_points = {
        'A+': 4.0,
        'A': 4.0,
        'A-': 3.7,
        'B+': 3.3,
        'B': 3.0,
        'B-': 2.7,
        'C+': 2.3,
        'C': 2.0,
        'C-': 1.7,
        'D+': 1.3,
        'D': 1.0,
        'F': 0.0
    }
    return grade_points.get(grade, None)

def calculate_gpa():
    total_quality_points = 0.0
    total_credits = 0

    num_courses = int(input("Enter number of courses: "))

    for i in range(num_courses):
        print(f"\nCourse {i + 1}")
        credit = float(input("Credit hours: "))
        grade = input("Grade (e.g., A, B+, C-): ")

        grade_point = get_grade_point(grade)
        if grade_point is None:
            print("Invalid grade entered. Try again.")
            return

        total_quality_points += credit * grade_point
        total_credits += credit

    if total_credits == 0:
        print("No credit hours entered.")
        return

    gpa = total_quality_points / total_credits
    print(f"\nYour GPA is: {gpa:.2f}")

# Run the calculator
calculate_gpa()

