#include<bits/stdc++.h>
using namespace std;
// #define int long long
int c,T;
int n,q;
const int N=5e5+7;
struct noob{
    int pos;
    int at;
}a[N];
bool check(int x,int y){
    return a[x].pos>=y;
}
void solve(int b,int y,long long t){ //atack pos time
    int now=y,A=b,fx=1;
    int l=1,r=n;
    int nxtb=0;
    while(l<=r){
        int mid=(l+r)>>1;
        if(check(mid,y)){
            nxtb=mid;
            r=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    // cout<<nxtb<<' ';
    if(nxtb<=0 || nxtb>n){
        cout<<b<<' ';
        return ;
    }
    int nxtl=nxtb-1,nxtr=nxtb+1;
    int count=0;
    while(t){
        // cout<<"t"<<t<<'\n';
        if(t>=abs(now-a[nxtb].pos)){
            
            t-=abs(now-a[nxtb].pos);
            // cout<<t<<'\n';
            now=a[nxtb].pos;
            if(a[nxtb].at<=A){
                count=max(0,count-1);
                // cout<<a[nxtb].at<<" "<<nxtb<<'\n';
                A+=a[nxtb].at;
            }
            else{
                count++;
                if(count>=2){cout<<A<<" "; return ;};
                fx=(fx==1 ? 0 : 1 );
                if(fx==0) nxtr=nxtb;
                else nxtl=nxtb;
                // cout<<fx<<"\n";
            }
            // cout<<nxtl<<" "<<nxtr<<'\n';
            if(fx==1){
                if(nxtr>n) break;
                nxtb=nxtr;
                nxtr++;
            }
            else{
                if(nxtl<1) break;
                nxtb=nxtl;
                nxtl--;
            }
            
        }
        else{
            break;
        }
    }
    cout<<A<<" ";
    return ;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].at;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].pos;
        }
        for(int i=1;i<=q;i++){
            int b,y;
            long long t;
            cin>>b>>y>>t;
            // if(i==4)cout<<"solve"<<i<<' ';
            solve(b,y,t);
        }
        for(int i=1;i<=n;i++){
            a[i].at=INT_MAX;
        }
        cout<<'\n';
    }


    return 0;
}