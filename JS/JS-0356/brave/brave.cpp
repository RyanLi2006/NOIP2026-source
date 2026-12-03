#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int c,T,n,q,x[N],a[N];
ll b,y,r,k;
bool era[N];
void solve1(){
     while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            memset(era,0,sizeof(era));
            cin>>b>>y>>r;
            k=1;
            while(y>x[k]&&k<=n) k++;
            if(k>n){
                cout<<b<<" ";
                continue;
            }
            int f=1;
            int pre=-1;
            while(r>=abs(x[k]-y)){
                r-=abs(x[k]-y);
                y=x[k];
                if(!era[k]){
                    if(b>=a[k]) b+=a[k],era[k]=1;
                    else{
                        f=-f;
                        if(b<pre) break;
                        pre=a[k];
                    }
                }
                k+=f;
                if(k>n||k<1) break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}
void solve2(){
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            ll ord_y=y;
            k=1;
            while(y>x[k]&&k<=n) k++;
            if(k>n){
                cout<<b<<" ";
                continue;
            }
            ll ord_k=k;
            bool f=false;
            while(r>=x[k]-y){
                y=x[k];
                r-=(x[k]-y);
                if(b>=a[y]) b+=a[y];
                else{
                    f=true;
                    break;
                }
                k++;
            }
            if(f==false){
                cout<<b<<" ";
                continue;
            }
            if(r>=y-ord_y){
                r-=y-ord_y;
                y=ord_y;
                k=ord_k-1;
            }
            while(r>=y-x[k]){
                y=x[k];
                r-=y-x[k];
                if(b>=a[y]) b+=a[y];
                else{
                    break;
                }
                k--;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    if(c>=15&&c<=17) solve2();
    else {
        if(c==1||c==2||c==4||c==5||c==6){
            solve1();
        }
        else{
            solve2();
        }
    }
    return 0;
}
