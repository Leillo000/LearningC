#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<vector<long long>> values(n, vector<long long>(n));
    vector<vector<char>> grid(n, vector<char>(n));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    }

    // Contar no. de posibilidades;

    if (grid[0][0] == '*' || grid[0][0] == ' ')
    {
        values[n - 1][n - 1] = 0;
    }
    else
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (i == 0 && j == 0)
                {
                    values[i][j] = 1;
                }

                else if (i == 0 && j > 0)
                {
                    if (values[i][j - 1] == 0 || grid[i][j] == '*')
                        values[i][j] = 0;
                    else if (grid[i][j] == '.')
                        values[i][j] = 1;
                }

                else if (i > 0 && j == 0)
                {
                    if (values[i - 1][j] == 0 || grid[i][j] == '*')
                        values[i][j] = 0;
                    else if (grid[i][j] == '.')
                        values[i][j] = 1;
                }

                else if (values[i - 1][j] == 0 && values[i][j - 1] == 0)
                {
                    values[i][j] = 0; // Here's the problem
                }
                else if (grid[i][j] == '*')
                {
                    values[i][j] = 0;
                }
                else
                {
                    values[i][j] = (values[i - 1][j] + values[i][j - 1]) % 1000000007;
                }
            }
        }
    }
    values[n - 1][n - 1] %= 1000000007;
    cout << values[n - 1][n - 1];
}