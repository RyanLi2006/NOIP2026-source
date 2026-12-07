#include<bits/stdc++.h>
using namespace std;
long long c,t;

bool check(long long x)
{
    for(int i = 2 ;i*i<=x; i++)
    {

        if(x%i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        long long a,b;
        cin >> a >> b;
        if(a>b)
        {
            swap(a,b);
        }
        if(a == b)
        {
            cout << a << "\n";
        }
        else if(b % a == 0)
        {
            cout << b << "\n";
        }
        else if(abs(b-a) == 1)
        {
            long long ans = (a*b);
            cout << ans << "\n";
        }
        else if(check(b-a) && (b-a)>a)
        {
            long long ans = (b-a)*2;
            cout << ans << "\n";
        }
        else
        {
        	long long ans = (a*b)/(__gcd(a,b));
        	long long cha = abs(a-b);
        	for(int i = 1; i <= cha; i++)
        	{
        		a++;
        		b++;
        		ans = min((a*b)/(__gcd(a,b)),ans);
			}
			cout << ans <<"\n";
			continue;
		}


    }
    return 0;
}
