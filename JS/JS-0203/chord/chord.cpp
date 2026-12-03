#include<bits/stdc++.h>
using namespace std;
int c,T,rec[100005],top,len;
long long a,b,A,B,d,ans;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a > b) swap(a,b);
        if(b % a == 0)
        {
            cout<<b<<'\n';
            continue;
        }
        top = 0;
        ans = a * b / __gcd(a,b);
        d = b - a;
        for(int i = 1;i * i <= d;i++) if(d % i == 0) rec[++top] = i;
        len = top;
        for(int i = len;i >= 1;i--) if(rec[i] * rec[i] != d) rec[++top] = d / rec[i];
        for(int i = 1;i <= top;i++)
        {
            A = a;
            B = b;
            if(A % rec[i] != 0)
            {
                A = (A / rec[i] + 1) * rec[i];
                B = (B / rec[i] + 1) * rec[i];
            }
            ans = min(ans,A * B / __gcd(A,B));
        }
        cout<<ans<<'\n';
    }
    return 0;
}
