#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int sid,D,n,q,x[N],a[N];
bool vis[N];
inline void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){cin>>a[i];}
    for(int i=1;i<=n;i++){cin>>x[i];}
    while(q--){
        memset(vis,0,sizeof vis);
        int b,pos,t,m=1;
        cin>>b>>pos>>t;
        if(pos>x[n]){cout<<b<<" ";continue;}
        int z=upper_bound(x+1,x+1+n,pos)-x,y=z-1;
        while(t){
            bool ff=1,fb=1;
            while(vis[z]&&z<=n){z++;}
            while(vis[y]&&y>=1){y--;}
            if(z>n&&m==1){break;}
            if(y<1&&m==-1){break;}
            if(z>n&&y<1){break;}
            if(a[z]>b){ff=0;}
            if(a[y]>b){fb=0;}/*
            cout<<endl<<"pos: "<<pos<<endl;
            cout<<"i: "<<y<<"  j:"<<z<<endl;
            cout<<"a[i]: "<<a[y]<<"  a[j]: "<<a[z]<<endl;
            cout<<"x[i]: "<<a[y]<<"  x[j]: "<<x[z]<<endl;*/
            if(!ff&&!fb){break;}
            if(m==1){
                t=t-(x[z]-pos);
                if(t<0){break;}
                pos=x[z];
                if(!ff){m=-1;continue;}
                b+=a[z];
                vis[a[z]]=1;
                z++;
            }else{
                t=t-(pos-x[y]);
                if(t<0){break;}
                pos=x[y];
                if(!fb){m=1;continue;}
                b+=a[y];
                vis[a[y]]=1;
                y--;
            }
        }
        cout<<b<<" ";
    }
}
inline void File(string csl){
    freopen((csl+".in").c_str(),"r",stdin);
    freopen((csl+".out").c_str(),"w",stdout);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    File("brave");
    cin>>sid>>D;
    while(D--){
        solve();
        cout<<"\n";
    }
    return 0;
}
//to empty the vectors
//brute first
//nq, wait for nlogn
