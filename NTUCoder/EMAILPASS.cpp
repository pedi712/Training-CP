#include <bits/stdc++.h>
using namespace std;

string lowerCase(string s)
{
    for (int i = 0; i < s.size(); i++)
    {
        s[i] = tolower(s[i]);
    }
    return s;
}

int main()
{
    int n;
    cin >> n;
    cin.ignore();
    map<string, int> mp;
    while (n--)
    {
        string s;
        getline(cin, s);
        stringstream ss(s);
        vector<string> x;
        string tmp;
        while (ss >> tmp)
        {
            x.push_back(tmp);
        }
        string email = lowerCase(x[x.size() - 2]);
        for (int i = 0; i < x.size() - 2; i++)
        {
            email += tolower(x[i][0]);
        }
        mp[email]++;
        if (mp[email] > 1)
            email += to_string(mp[email]);
        email += "@ntu.edu.vn";
        string password = "";
        password += to_string(stoi(x[x.size() - 1].substr(0, 2)));
        password += to_string(stoi(x[x.size() - 1].substr(3, 2)));
        password += to_string(stoi(x[x.size() - 1].substr(6, 4)));
        cout << email << endl << password << endl;
    }
}
    