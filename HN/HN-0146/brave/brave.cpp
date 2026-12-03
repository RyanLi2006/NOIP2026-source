#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N];
int c,t;
int n,q;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            int b,y;
            long long r;
            cin>>b>>y>>r;
            int st=upper_bound(x+1,x+n+1,y)-x;
            int pos=st;
            long long spt=0;
            int dir=1;
            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }
            if(r+y>=x[st]){
                if(b>=a[st]){
                    spt=x[st]-y;
                    b+=a[st];
                }else{
                    if(b>=a[st-1]&&y>=x[1]){
                        spt=x[st]-y+x[st]-x[st-1];
                        pos--;
                        b+=a[st-1];
                        dir=0;
                    }else{
                        cout<<b<<' ';
                        continue;
                    }
                }
            }else{
                cout<<b<<' ';
                continue;
            }
            int lt=st-1,rt=st+1;
            while(1){
                int frt=dir?rt:lt;
                if((a[lt]>b&&a[rt]>b)||((pos==1&&dir==0)||pos==n)||spt+abs(x[frt]-x[pos])>r)break;
                if(b>=a[frt]){
                    b+=a[frt];
                    spt+=abs(x[frt]-x[pos]);
                    if(dir)rt++,pos++;
                    else lt--,pos--;
                }else{
                    spt+=2*abs(x[frt]-x[pos]);
                    dir=1-dir;
                }
            }cout<<b<<' ';
        }cout<<endl;
    }
    return 0;
}