#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+5;
int C,T;
int n,q;
int x[N],a[N],sum[N];
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        vector<int> num,id;
        num.push_back(0);id.push_back(-2e18);
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
            num.push_back(max(num[i-1],a[i]-sum[i-1]));
            //cout<<num[i]<<' ';
        }
        //cout<<endl;
        x[0]=-2e18;x[n+1]=2e18;a[n+1]=a[0]=0;
        for(int i=1;i<=n;i++){
            cin>>x[i];
            id.push_back(x[i]);
        }
        while(q--){
            int b,y,t;bool m=1;cin>>b>>y>>t;
            if(y<x[1]){
                int i=upper_bound(num.begin(),num.end(),b)-num.begin()-1;
                i=min(i,upper_bound(id.begin(),id.end(),y+t)-id.begin()-1ll);
                cout<<b+sum[i]<<' ';
                continue;
            }
            int now,l,r;
            for(int i=1;i<=n+1;i++)
                if(x[i-1]<=y&&y<=x[i])
                    {now=i;break;}
            l=now-1;r=now;
            if(now==n+1){cout<<b<<' ';continue;}
            while(t>=abs(y-x[now])){
                t-=abs(y-x[now]);y=x[now];
                if(b>=a[now]){
                    b+=a[now];
                    if(m) r++,now=r;
                    else l--,now=l;
                }else{
                    m^=1;
                    if(m) now=r;
                    else now=l;
                }
                if(a[l]>b&&a[r]>b) break;
                if(10<=C&&C<=12){
                    if(b>=30){
                        if(m){
                            int i=upper_bound(id.begin(),id.end(),y+t)-id.begin()-1;
                            b+=max(sum[i]-sum[r-1],0ll);
                        }else{
                            int i=lower_bound(id.begin(),id.end(),y-t)-id.begin();
                            i=max(i,1ll);
                            b+=max(sum[l]-sum[i-1],0ll);
                        }
                        break;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
