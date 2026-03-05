#include <string>
#include <vector>

using namespace std;

int solution(int n) {
    int answer = 0;
    int last = 1;
    int btlast = 1;
    int number = 1234567;
    vector<int> pb(n+1);
    pb[0] = 0;
    pb[1] = 1;
    for (int i = 2; i <= n; i++)
    {
		pb[i] = (pb[i - 1] + pb[i - 2]) % number;
    }
    answer = pb[n];
    return answer;
}

typedef vector<vector<long long>> matrix;

matrix operator* (matrix& a, matrix& b) {
    int n = a.size();
    matrix c(n, vector<long long>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            for (int k = 0; k < n; k++)
                c[i][j] += a[i][k] * b[k][j];
    return c;
}

long long fibonacci(int n)
{
    matrix res = { {1, 0},{0, 1} };
    matrix fib = { {1, 1},{1, 0} };
    while (n) {
        if (n % 2 == 1) res = res * fib;
        fib = fib * fib;
        n *= 0.5;
    }
    return res[0][1];
}