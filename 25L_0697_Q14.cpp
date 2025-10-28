//#include <iostream>
//using namespace std;
//
//int main()
//{
//	int noOfCourses, noOfQuizes, noOfAssignments;
//	double weightedQuiz, weightedAssignment, weightedProject, weightedSessional1, weightedSessional2, weightedFinal;
//	double totalQuiz = 0, obtainedQuiz = 0;
//	double totalAssignment = 0, obtainedAssignment = 0;
//	double obtainedNo, outOf;
//
//	double subjectMarks, allSubjectSum = 0, totalAverage;
//
//	cout << "How many courses do you have? ";
//	cin >> noOfCourses;
//
//	for (int courseNo = 1; courseNo <= noOfCourses; courseNo++)
//	{
//
//
//		cout << "How many Quizes for No. " << courseNo << " Course: ";
//		cin >> noOfQuizes;
//
//		for (int quizNo = 1; quizNo <= noOfQuizes; quizNo++)
//		{
//			
//
//
//			cout << "Total Numbers for Quizz No " << quizNo<<" of Course No "<<courseNo << " : ";
//			cin >> outOf;
//			cout << "Obtained Numbers of Quizz No " << quizNo << " of Course No " << courseNo << " : ";
//			cin >> obtainedNo;
//
//			totalQuiz += outOf;
//			obtainedQuiz += obtainedNo;
//
//		}
//		weightedQuiz = obtainedQuiz / totalQuiz*10;
//
//
//		cout << "How many Assignments for " << courseNo << " No. of Course";
//		cin >> noOfAssignments;
//
//		for (int assignmentNo = 1; assignmentNo <= noOfAssignments; assignmentNo++)
//		{
//
//			
//
//
//			cout << "Total Numbers for Assignment No " << assignmentNo << " of Course No " << courseNo<<" : ";
//			cin >> outOf;
//			cout << "Obtained Numbers of Assignment No " << assignmentNo << " of Course No " << courseNo<<" : ";
//			cin >> obtainedNo;
//
//			totalAssignment += outOf;
//			obtainedAssignment += obtainedNo;
//
//		}
//
//
//		weightedAssignment = obtainedAssignment / totalAssignment*10;
//
//		double totalProject, obtainedProject;
//		cout << "Total Numbers for Project of Course No " << courseNo << " : ";
//		cin >> totalProject;
//		cout << "Obtained Numbers for Project of Course No " << courseNo << " : ";
//		cin >> obtainedProject;
//
//		weightedProject = obtainedProject / totalProject*10;
//
//		double totalSessional1, obtainedSessional1;
//		cout << "Total Numbers for Sessional 1 of Course No " << courseNo << " : ";
//		cin >> totalSessional1;
//		cout << "Obtained Numbers for  Sessional 1 of Course No " << courseNo << " : ";
//		cin >> obtainedSessional1;
//
//		weightedSessional1 = obtainedSessional1 / totalSessional1*15;
//
//		double totalSessional2, obtainedSessional2;
//		cout << "Total Numbers for Sessional 2 of Course No " << courseNo << " : ";
//		cin >> totalSessional2;
//		cout << "Obtained Numbers for  Sessional 2 of Course No " << courseNo << " : ";
//		cin >> obtainedSessional2;
//
//		weightedSessional2 = obtainedSessional2 / totalSessional2*15;
//
//		double totalFinal, obtainedFinal;
//		cout << "Total Numbers for Finel of Course No " << courseNo << " : ";
//		cin >> totalFinal;
//		cout << "Obtained Numbers for  Finel of Course No " << courseNo << " : ";
//		cin >> obtainedFinal;
//
//		weightedFinal = obtainedFinal/ totalFinal*40;
//
//		subjectMarks = weightedQuiz + weightedAssignment + weightedProject + weightedSessional1 + weightedSessional2 + weightedFinal;
//
//		allSubjectSum += subjectMarks;
//		
//
//	}
//
//	totalAverage = allSubjectSum / (noOfCourses * 100) * 100;
//
//
//
//	string grade;
//	double gradePoint;
//
//	if (totalAverage >= 90) { grade = "A+"; gradePoint = 4.00; }
//	else if (totalAverage >= 86) { grade = "A"; gradePoint = 4.00; }
//	else if (totalAverage >= 82) { grade = "A-"; gradePoint = 3.67; }
//	else if (totalAverage >= 78) { grade = "B+"; gradePoint = 3.33; }
//	else if (totalAverage >= 74) { grade = "B"; gradePoint = 3.00; }
//	else if (totalAverage >= 70) { grade = "B-"; gradePoint = 2.67; }
//	else if (totalAverage >= 66) { grade = "C+"; gradePoint = 2.33; }
//	else if (totalAverage >= 62) { grade = "C"; gradePoint = 2.00; }
//	else if (totalAverage >= 58) { grade = "C-"; gradePoint = 1.67; }
//	else if (totalAverage >= 54) { grade = "D+"; gradePoint = 1.33; }
//	else if (totalAverage >= 50) { grade = "D"; gradePoint = 1.00; }
//	else { grade = "F"; gradePoint = 0.00; }
//
//
//	cout << "\nYour Absolutes are: " << totalAverage << endl;
//	cout << "\nYour Grade Points are: " << gradePoint << endl;
//	cout << "\nYour Grade is: " << grade << endl;
//}