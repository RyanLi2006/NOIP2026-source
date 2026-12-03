#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
struct monster{
    int a,x;
}m[N];
int c,t,n,q;
map<int,int> mp;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        mp.clear();
        for(int i=1;i<=n;i++) cin>>m[i].a;
        for(int i=1;i<=n;i++) cin>>m[i].x;
        for(int i=1;i<=n;i++) mp[m[i].x]=m[i].a;
        for(int i=1;i<=q;i++){
            int b,y,r,f=1;
            cin>>b>>y>>r;
            while(r>0){
                y+=f;
                r--;
                if(mp[y]!=0){
                    if(mp[y]>b){
                        if(f==1) f=-1;
                        else goto temp;
                    }
                    else b+=mp[y];
                }
            }
            temp:;
            cout<<b<<" ";
        }
        cout<<'\n';
        for(int i=1;i<=n;i++){
            m[i].a=0;
            m[i].x=0;
        }
    }
    return 0;
}