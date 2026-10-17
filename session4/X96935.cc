#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> nums;
    int n, num1, num2;
    bool isPolindrom = true;
    cin >> n;

    for (int i = 0; i < n/2; i++)
    {
        int x;
        cin >> x;
        nums.push(x);
    }

    if (n % 2 != 0) cin >> num1;
    
    for (int i = 0; i < n/2 && isPolindrom; i++)
    {
        num1 = nums.top();
        nums.pop();
        cin >> num2;
        isPolindrom = (num1 == num2);
    }

    if (isPolindrom) cout << "SI" << endl;
    else cout << "NO" << endl;
}