#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>

using namespace std;

void Question()
{
    srand(time(0));

    while (true)
    {

        int difficulty, problemType;
        int correctAnswer;
        char op;
        cout << "Enter difficulty level (1 = easy, 2 = medium, 3 = hard, etc.): ";
        cin >> difficulty;

        int maxNumber = 1;
        for (int i = 0; i < difficulty; i++)
            maxNumber *= 10;

        cout << "\nChoose problem type:\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Random mixture\n";
        cout << "Enter your choice: ";
        cin >> problemType;

        int correctCount = 0;
        int incorrectCount = 0;

        for (int i = 0; i < 10; i++)
        {

            int num1 = rand() % maxNumber;
            int num2 = rand() % maxNumber;
            int answer;

            //  int type = (problemType == 5) ? (rand() % 4 + 1) : problemType;
            int type;
            if (problemType == 5)
                type = rand() % 4 + 1;
            else
                type = problemType;

            if (type == 1)
            {
                correctAnswer = num1 + num2;
                op = '+';
            }
            else if (type == 2)
            {
                correctAnswer = num1 - num2;
                op = '-';
            }
            else if (type == 3)
            {
                correctAnswer = num1 * num2;
                op = '*';
            }
            else if (type == 4)
            {
                cout << "Round to the nearest integer for division problems." << endl;
                while (num2 == 0)
                    num2 = rand() % maxNumber;
                correctAnswer = static_cast<int>((static_cast<float>(num1) / num2) + 0.5);
                op = '/';
            }

        ask:
            if (correctCount + incorrectCount < 10)
            {
                cout << "What is " << num1 << " " << op << " " << num2 << "? ";
                cin >> answer;

                if (answer == correctAnswer)
                {
                    correctCount++;
                    int response = rand() % 4 + 1;
                    switch (response)
                    {
                    case 1:
                        cout << "Very good!" << endl;
                        break;
                    case 2:
                        cout << "Excellent!" << endl;
                        break;
                    case 3:
                        cout << "Nice work!" << endl;
                        break;
                    case 4:
                        cout << "Keep up the good work!" << endl;
                        break;
                    }
                }

                else
                {
                    incorrectCount++;
                    int response = rand() % 4 + 1;
                    switch (response)
                    {
                    case 1:
                        cout << "No. Please try again." << endl;
                        break;
                    case 2:
                        cout << "Wrong. Try once more." << endl;
                        break;
                    case 3:
                        cout << "Don't give up!" << endl;
                        break;
                    case 4:
                        cout << "No. Keep trying." << endl;
                        break;
                    }
                    goto ask;
                }
            }
        }

        double percentage = (correctCount / 10.0) * 100.0;

        cout << "\nYou answered " << correctCount << " correctly and "
             << incorrectCount << " incorrectly." << endl;
        cout << "Your score: " << percentage << "%" << endl;

        if (percentage < 75.0)
        {
            cout << "Please ask your teacher for extra help." << endl;
        }
        else
        {
            cout << "Congratulations, you are ready to go to the next level!" << endl;
        }

        cout << "\n--- Next student, get ready! ---\n\n";
    }
}

int main()
{
    Question();
    return 0;
}
