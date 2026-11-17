#include <bits/stdc++.h>
#include <vector>

using namespace std;

int main()
{
    // Paralel pointers
    int n;
    int left = 0;
    int moveLeft = 0;
    long right = 0; // Pointers
    long target;
    cin >> n >> target;
    vector<long> numbers(n);
    vector<int> indexes;
    for (auto &it : numbers)
        cin >> it; // Fills the data of the vector

    for (size_t i = 0; i < numbers.size(); i++)
    {
        right = numbers[i];
        while(i > 0 && left < i){
            if(right + numbers[left] == target){
                indexes.push_back(i + 1);
                indexes.push_back(left + 1);
                break;
            } else if(right + numbers[left] < target) moveLeft = left;
            left++;
        }
        left = moveLeft;
        if(!indexes.empty()) break;
    }

    if (indexes.empty())
    {
        cout << "IMPOSSIBLE";
    }
    else
    {
        cout << indexes[0]<< " " << indexes[1];
    }
}