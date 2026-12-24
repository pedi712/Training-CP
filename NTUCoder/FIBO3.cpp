#include <iostream>
#include <vector>
#include <cassert>
using namespace std;
const int mod = 1e6+7;
using type = long long;
struct Matrix
{
    vector<vector<type>>A;
    int row() const {return A.size();}
    int col() const {return A[0].size();}
    vector<type>& operator [] (int i) {return A[i];}
    const vector<type>& operator[] (int i) const {return A[i];}
    Matrix() = default;
    Matrix(int r,int c): A(r,vector<type>(c)) {}
    Matrix(const vector<vector<type>>&d): A(d) {}
    static Matrix identity(long long n)
    {
        Matrix a = Matrix(n, n);
        while(n--) a[n][n] = 1;
        return a;
    }
    Matrix operator *(const Matrix &b)
    {
        Matrix a = *this;
        assert(a.col() == b.row());
        Matrix c(a.col(),b.row());
        for(int i = 0; i < a.row(); i++)
            for(int j = 0; j < b.col(); j++)
                for(int k = 0; k < a.col(); k++)
                {
                    c[i][j] += (1LL*a[i][k]%mod) * (b[k][j] % mod)%mod;
                    c[i][j] %= mod;
                }
        return c;
    }
    Matrix pow(long long n)
    {
        assert(row() == col());
        Matrix base = *this, ans = identity(row());
        for(;n > 0;n >>= 1,base = base*base)
            if(n&1) ans = ans * base;
        return ans;
    }
};
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    long long n;
    Matrix a({
            {1,1},
            {1,0}
    });
    cin>>n;
    Matrix tmp = a.pow(n);
    cout << tmp[0][1]%mod;
}
    