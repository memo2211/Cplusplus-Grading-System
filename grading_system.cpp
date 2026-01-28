#include<cmath>
#include<vector>
#include <algorithm>
#include<utility>
#include<iostream>
#include<string>
#define ll long long int
#define endl "\n"
using namespace std;
bool sort_by_second(const pair<string, int>& a, const pair<string, int>& b)
{
    return a.second > b.second;
}
int main()
{
    int choice, n, grade, n_modify, s, modifiedgrade;
    string name, name_2, modifiedname, mood, name_3, name_4;
    vector<pair<string, int>>student;
hey:;

    while (true)
    {
        cout << "1. Add students to system" << endl << "2. modify a name or a grade" << endl << "3. reset a grade" << endl << "4. get a student's grade" << endl << "5. get all grades " << endl << "6. close" << endl;

        cin >> choice;
        if (choice == 1)
        {
            cout << " how many students you will add" << endl;
            cin >> n;

            for (int i = 0; i < n; i++)
            {
                cout << "enter the studen's name"<<endl;
                cin.ignore();
                getline(cin, name);

                for (int z = 0; z < student.size(); z++)
                {
                    if (name == student[z].first)
                    {
                        cout << "do you mean to modify his grade" << endl;
                        goto hey;
                    }
                }
                cout << "enter the studen's grade" << endl;
                cin >> grade;
                for (int x = 0; x < 4; x++)
                {
                    if (grade > 1500 || grade < 0)
                        cout << "invalid range" << endl;

                    else
                        break;
                    if (x == 3)
                        goto hey;
                    cin >> grade;
                }
                student.push_back(make_pair(name, grade));
            }
            cout << "students were successfully added to system" << endl;

        }
        if (choice == 2)
        {
            cout << "please enter the name of the student" << endl;
            cin.ignore();
            getline(cin, name_2);
            for (int i = 0; i < student.size(); i++)
            {
                if (student[i].first != name_2 && i == student.size() - 1)
                {
                    cout << "student isn't assigned! do you want to add him?" << endl;
                    goto hey;
                }
                else if (student[i].first == name_2)
                {
                    s = i;
                    break;
                }
            }
            cout << "1. modify name" << endl << "2. modify grade" << endl;
            cin >> n_modify;
            if (n_modify == 1)
            {
                cout << "please enter the new name" << endl;
                cin.ignore();
                getline(cin, modifiedname);
                student[s].first = modifiedname;
            }
            if (n_modify == 2)
            {
                cout << "please enter the new grade" << endl;
                cin >> modifiedgrade;
                for (int x = 0; x < 3; x++)
                {
                    if (modifiedgrade > 1500 || modifiedgrade < 0)
                        cout << "invalid range" << endl;

                    else
                        break;
                    if (x == 2)
                        goto hey;
                    cin >> modifiedgrade;
                }
                student[s].second = modifiedgrade;
            }
            cout << "student data was successfully modified" << endl;
        }
        if (choice == 3)
        {
            cout << "please enter the name of the student" << endl;
            cin.ignore();
            getline(cin, name_3);
            for (int i = 0; i < student.size(); i++)
            {
                if (student[i].first != name_3 && i == student.size() - 1)
                {
                    cout << "student isn't assigned! do you want to add him?" << endl;
                    goto hey;
                }
                else if (student[i].first == name_3)
                {
                    s = i;
                    break;
                }
            }
            student[s].second = 0;
            cout << "student's grade was successfully assigned to 0" << endl;
        }
        if (choice == 4)
        {
            cout << "please enter the name of the student" << endl;
            cin.ignore();
            getline(cin, name_4);
            for (int i = 0; i < student.size(); i++)
            {
                if (student[i].first != name_4 && i == student.size() - 1)
                {
                    cout << "student isn't assigned! do you want to add him?" << endl;
                    goto hey;
                }
                else if (student[i].first == name_4)
                {
                    s = i;
                    break;
                }
            }
            cout << "the grade of student : " << student[s].first << " = " << student[s].second << endl;

        }
        if (choice == 5)
        {
            if (student.size() == 0)
            {
                cout << "no data to show" << endl;
                goto hey;
            }
            else
            {
                sort(student.begin(), student.end(), sort_by_second);
                for (int f = 0; f < student.size(); f++)
                {
                    for (int i = 1; i < student.size(); i++)
                    {
                        if (student[i].second == student[i - 1].second)
                        {
                            int ma = min(student[i].first.length(), student[i - 1].first.length());
                            for (int z = 0, x = 0; z < ma, x < ma; z++, x++)
                            {
                                if (student[i].first[z] == ' ')
                                    z++;
                                if (student[i - 1].first[x] == ' ')
                                    x++;
                                if (student[i].first[z] < student[i - 1].first[x])
                                {
                                    swap(student[i], student[i - 1]);
                                    break;
                                }
                                else if (student[i].first[z] > student[i - 1].first[x])
                                    break;
                            }
                        }
                    }
                }
                for (int i = 0; i < student.size(); i++)
                {
                    cout << student[i].first << " " << student[i].second << endl;
                }
            }
        }
        if (choice == 6)
            return 0;

    }


    return 0;
}