#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5,NEG=-1e10;
int c,t;
int n,q,a[N],x[N],b,y,r;
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    x[0]=NEG;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            int _y=upper_bound(x,x+1+n,y)-x;
            int _l=_y;
            int _r=_y-1;
            int judge=0;
            bool p=1;
            while(r>=0){
                bool flag=0;
                if(p){
                    judge=0;
                    while(b>=a[_r+1]&&_r<n){
                        r-=x[_r+1]-y;
                        y=x[_r+1];
                        if(r<0){flag=1;break;}
                        b+=a[_r+1];
                        _r++;
                        judge++;
                    }
                    if(flag||_r>=n)break;
                    p=!p;
                }else{
                    while(b>=a[_l-1]&&_l>1){
                        r-=y-x[_l-1];
                        y=x[_l-1];
                        if(r<0){flag=1;break;}
                        b+=a[_l-1];
                        _l--;
                        judge++;
                    }
                    if(flag||_l<=1)break;
                    if(judge==0)break;
                    p=!p;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
