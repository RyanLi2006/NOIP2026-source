#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[1000001],x[1000001];
int n,q,drct,lft,rgt;
ll b,y,r;
void solve1(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    a[0]=1e18;x[0]=-1e18;a[n+1]=1e18;x[n+1]=1e18;
    while(q--){
        cin>>b>>y>>r;
        drct=1;
        lft=lower_bound(x,x+n+2,y)-x-1;
        rgt=lft+1;
        //cout<<lft<<" "<<rgt<<endl;
        while(r>0){
            //cout<<b<<" "<<y<<" "<<r<<endl;
            if(drct==1){
                if(r>=abs(x[rgt]-y)){//cout<<111;
                    r-=abs(x[rgt]-y);//cout<<r<<endl;
                    y=x[rgt];
                    if(a[rgt]>b){
                        drct=0;
                    }
                    else{
                        b+=a[rgt];
                        rgt++;
                    }
                }
                else{
                    break;
                }
            }
            else{
                if(r>=abs(y-x[lft])){
                    r-=abs(y-x[lft]);
                    y=x[lft];
                    if(a[lft]>b){
                        drct=1;
                    }
                    else{
                        b+=a[lft];
                        lft--;
                    }
                }
                else{
                    break;
                }
            }
            if((a[lft]>b) && (a[rgt]>b)){
                break;
            }
            //cout<<b<<" "<<y<<" "<<r<<endl;
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
ll howbig[1000001],howmuchadd[1000001],f[1000001],add,pre,tot,ans1,ans2,times=0;
void solve2(){
    cin>>n>>q;
    f[0]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        f[i]=(f[i-1]+a[i]);
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    a[0]=1e18;x[0]=-1e18;a[n+1]=1e18;x[n+1]=1e18;add=0;pre=0;tot=0;
    for(int i=1;i<=n+1;i++){
        if((add+pre)<a[i]){
            tot++;
            pre=(a[i]-add);
            howbig[tot]=pre;
            howmuchadd[tot]=add;
        }
        add+=a[i];
    }
    while(q--){
        cin>>b>>y>>r;
        ans1=upper_bound(x,x+n+2,y+r)-x-1;
        ans2=upper_bound(howbig+1,howbig+tot+1,b)-howbig;
        //cout<<ans1<<" "<<ans2<<endl;
        ans1=f[ans1];
        ans2=howmuchadd[ans2];
        cout<<b+min(ans1,ans2)<<" ";
        //times++;
    }
    cout<<endl;
}
int c,t;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        if(c<=9){
            solve1();
        }
        if((15<=c) && (c<=17)){
            solve2();
        }
    }//cout<<times;
    return 0;
}
/*
15 1
4 3
1 3 9 20
1 3 5 7
4 0 10
7 -5 50
100 0 3
*/

