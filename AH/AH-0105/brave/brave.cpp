/*
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e3+5;
int c,T;
int n,q;
int a[N],x[N];
int p[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i],p[i]=a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int w=1,b,y,r;w<=q;w++){
            cin>>b>>y>>r;//b: attack y:位置
            //cout<<b<<' '<<y<<' ';
            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }
            //if(n==1){
             //   if(r>=x[n]-y&&b>=a[1]) cout<<b+a[1]<<' ';
            ///    else cout<<b<<' ';
            //    continue;
            //}
                int pos=0;
                for(int i=1;i<=n;i++){
                    if(x[i]>y){
                        pos=i;
                        break;
                    }
                }
                //cout<<"第一只:"<<pos<<" ";
                //现在勇者位于[pos-1,pos]两只怪物之间
                if(r<x[pos]-y){//到不了
                    cout<<b<<' ';
                    continue;
                }
                int cnt=0,last=-1;
                int u=pos-1;
                r+=(y-x[pos-1]);//记录勇者现在位于哪只怪兽
                //cout<<u<<"先前";
                //cout<<"目前:"<<b<<" "<<r<<'\n';
                while(true){
                    //一直往右走
                    //cnt++;
                    while(true){
                        r-=(x[u+1]-x[u]);
                        u++;
                        if(u>n) break;
                        //cout<<u<<"+1";
                        if(r<0) break;
                        if(b>=a[u]) b+=a[u],a[u]=0;
                        else break;
                    }
                    if(u>n) break;
                    if(r<0) break;
                    //一直往左走
                    while(true){
                        r-=(x[u]-x[u-1]);
                        u--;
                        if(u==0) break;
                        if(r<0) break;
                        if(b>=a[u]) b+=a[u],a[u]=0;
                        else break;
                    }
                    if(u==0) break;
                    if(r<0) break;
                    if(last==b) break;
                    last=b;
                }
                cout<<b<<' ';
                for(int i=1;i<=n;i++) a[i]=p[i];
            }

        cout<<'\n';
    }
    return 0;
}
