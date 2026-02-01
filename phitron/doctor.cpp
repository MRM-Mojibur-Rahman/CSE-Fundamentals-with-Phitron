#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <sstream>
#include <queue>
#include <deque>
#include <bitset>
#include <iterator>
#include <list>
#include <stack>
#include <map>
#include <set>
#include <functional>
#include <numeric>
#include <utility>
#include <limits>
#include <time.h>
#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>

using namespace std;

int main()
{
    queue<string> pat;
    int n;
    cin >> n;
    while (n--)
    {

        string command;
        cin >> command;

        if (command == "ARRIVE")
        {
            string name;
            cin >> name;
            pat.push(name);
        }
        else if (command == "FIRST")
        {
            if (!pat.empty())
            {
                cout << pat.front() << endl;
            }
            else
            {
                cout << "No patients" << endl;
            }
        }
        else if (command == "LAST")
        {
            if (!pat.empty())
            {
                cout << pat.back() << endl;
            }
            else
            {
                cout << "No patients" << endl;
            }
        }
        else if (command == "SERVE")
        {
            if (pat.empty())
            {
                cout << "No patients" << endl;
            }
            else
            {
                pat.pop();
            }
        }
        else if (command == "COUNT")
        {
            cout << pat.size() << endl;
        }
        else
        {
            if (pat.empty())
            {
                cout << "No patients" << endl;
            }

            else
            {
                queue<string> temp = pat;
                while (!temp.empty())
                {
                    cout << temp.front() << " ";
                    temp.pop();
                }
                cout<<endl;
            }
        }
    }

    return 0;
}
