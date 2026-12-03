#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+50;
int c,T,n,q,cnt;
int b,y,r;
int x[N],A[N],a[N];
bool st[N];
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>A[i];
            a[i]=A[i];
        }
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            cnt=0;
            cin>>b>>y>>r;
            int p,di;
            di=1;
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            }else if(y==x[n]){
                if(b>=a[n]){
                    b+=a[n];
                    a[n]=0;
                }
                cout<<b<<" ";
                continue;
            }
            p=upper_bound(x+1,x+n+1,y)-x;
            while(1){
                if(a[p]>b&&a[p-di]>b)break;
                if(p>n||p<1)break;
                r-=di*(x[p]-y);
                y=x[p];
                if(r<0)break;
                if(r==0){
                    if(b>=a[p]){
                        b+=a[p];
                        a[p]=0;
                        cnt++;
                    }
                    break;
                }
                if(b>=a[p]){
                    b+=a[p];
                    a[p]=0;
                    cnt++;
                }
                else di=-1*di;
                p+=di;
                if(cnt>=n)break;
            }
            for(int i=1;i<=n;i++)a[i]=A[i];
            cout<<b<<" ";
        }
        cout<<'\n';
    }

    return 0;
}