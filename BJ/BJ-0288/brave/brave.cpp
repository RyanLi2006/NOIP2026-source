#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
void solve(){
    int n,q;
    cin>>n>>q;
    int a[n+1],x[n+1];
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=n;i++)
        cin>>x[i];
    bool is[n+1];
    while(q--){
        memset(is,0,sizeof(is));
        int b,y,r,nowf=1,last=1,now,h,ll=1,rr=n,mid,next,z;
        cin>>b>>y>>r;
        if(y>x[n]&&nowf==1){
            cout<<b<<" ";
            continue;
        }
        for(int i=1;i<=n;i++){
            if(x[i]>y){
                r-=x[i]-y;
                y=x[i];
                now=i;
                break;
            }
        }
        z=0;
        ll=now-1,rr=now;
        while(r>=0&&z<=n*2){
            h=0;
            if(!is[now]){
                if(a[now]<=b){
                    b+=a[now];
                    is[now]=1;
                }else{
                    if(nowf==1){
                        rr=now;
                    }else{
                        ll=now;
                    }
                    nowf=(nowf==1?-1:1);
                    z++,h=1;
                }
            }
            if((y>=x[n]&&nowf==1)||(y<=x[1]&&nowf==-1))
                break;
            if(nowf==1){
                now=(h==1?rr:now+1);
                r-=(x[now]-y);
                y=x[now];
            }
            if(nowf==-1){
                now=(h==1?ll:now-1);
                r-=(y-x[now]);
                y=x[now];
            }
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
signed main(){
    cout.tie(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
