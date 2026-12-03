// #include<bits/stdc++.h>
// #define ll long long
// using namespace std;
// ll c,t;
// const int N=1000000007;
// int main()
// {
//     // freopen("bird.in","r",stdin);
//     // freopen("bird.out","w",stdout);
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     cout.tie(nullptr);
//     cin>>c>>t;
//     while(t--)
//     {
//         ll n,p;
//         ll a[5001];
//         ll ans=0;
//         cin>>n>>p;
//         for(int i=1;i<=n;i++)
//             cin>>a[i];
//         for(int i=0;i<=n-1;i++)
//         {
//             ans=(ans+(ll)pow(p,i)%N)%N;
//         }
//         cout<<ans<<endl;
//     }
//     return 0;
// }
//big#Surprise@26
//1000000007



#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1000000007;
long long c,t;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>t;
    while(t--)
    {
        ll n,p;
        ll a[5001];
        cin>>n>>p;
        ll ans=0;
         for(int i=1;i<=n;i++)
             cin>>a[i];
        if(p==1)
        {
            for(int i=0;i<=n-1;i++)
                ans=(ans%N+abs((ll)pow(2,i))%N);
            cout<<ans<<endl;
        }
        else
        {
            for(int i=0;i<=n-1;i++)
            {
               ans=(ans+(ll)pow(p,i)%N)%N;
            }
            cout<<ans<<endl;
        }
    }

    return 0;
}
// g++ bird.cpp -o bird.exe
//./bird.exe