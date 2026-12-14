#include <string>
#include <iostream>
#include <vector>
#include <fstream>
#include <windows.h>
using namespace std;
int catalan(int k) {
    int c = 1;
    for (int i = 1; i <= k; ++i)
        c = c * (4 * i - 2) / (i + 1);
    return c;
}
int countTilings(int n) {
    if (n < 0) return 0;
    if (n <= 1) return 1;
    int prev = 1;
    int cur = 1;
    for (int i = 2; i <= n; ++i) {
        int next = prev + cur;
        prev = cur;
        cur = next;
    }
    return cur;
}


int main()
{
	setlocale(LC_ALL, "ru");
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);
    //KW 4
    //Task 1

    string a, b;
    cin >> a >> b;

    int n = a.length();
    int m = b.length();

    int dp[100][100] = {};

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {

            if (a[i - 1] == b[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            }
            else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }

    cout << "Maximum length: " << dp[n][m];

    //Task 2
    int n;
    cout << "Enter n value: ";
    cin >> n;

    cout << "Number of ways: " << catalan(n - 1) << '\n';
    //Task 3
    int n;
    cout<<"Enter n value\n";
    cin >> n;
    cout <<  countTilings(n) << '\n';


}


