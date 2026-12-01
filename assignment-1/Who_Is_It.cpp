#include <bits/stdc++.h>

using namespace std;

int main()
{

    int T;

    cin >> T;

    for (int i = 0; i < T; i++)
    {

        class Student
        {
        public:
            int id;
            char name[101];
            char section[101];
            int total_marks;
        };

        int id = 0, total_marks = 0;
        char name[101], section[101];

        for (int i = 0; i < 3; i++)
        {
            Student std;
            cin >> std.id >> std.name >> std.section >> std.total_marks;
            if (i == 0)
            {
                id = std.id;
                strcpy(name, std.name);
                strcpy(section, std.section);
                total_marks = std.total_marks;
            }
            else if (i == 1)
            {
                if (std.total_marks > total_marks)
                {
                    id = std.id;
                    strcpy(name, std.name);
                    strcpy(section, std.section);
                    total_marks = std.total_marks;
                }
                else if (std.total_marks == total_marks && id > std.id)
                {
                    id = std.id;
                    strcpy(name, std.name);
                    strcpy(section, std.section);
                    total_marks = std.total_marks;
                }
            }
            else
            {
                if (std.total_marks < total_marks)
                {
                    cout << id << " " << name << " " << section << " " << total_marks;
                }
                else if (std.total_marks == total_marks && id < std.id)
                {
                    cout << id << " " << name << " " << section << " " << total_marks;
                }
                else
                {
                    cout << std.id << " " << std.name << " " << std.section << " " << std.total_marks;
                }
            }
        }
        cout << endl;
    }

    return 0;
}
