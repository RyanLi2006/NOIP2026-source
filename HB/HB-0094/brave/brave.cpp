#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int cid,t;
ll x[200005],v[200005];
int pt[2][200005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    cin>>cid>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>v[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        if(cid==2){
            while(q--){
                ll b,y,r;
                cin>>b>>y>>r;
                int d=1;
                for(int i=1;i<=r;i++){
                    y+=d;
                    auto it=lower_bound(x+1,x+1+n,y);
                    if(it!=x+1+n&&*it==y){
                        if(b>=v[it-x])b+=v[it-x];
                        else d=-1*d;
                    }
                }
                cout<<b<<' ';
            }
        }
        else if(cid<=14){
            x[n+1]=0x3f3f3f3f3f3f3f3f;
            x[0]=-0x3f3f3f3f3f3f3f3f;
            while(q--){
                for(int i=1;i<=n;i++){
                    pt[0][i]=i-1;
                    pt[1][i]=i+1;
                }
                ll b,y,r,d=1;
                cin>>b>>y>>r;
                ll pos=lower_bound(x,x+2+n,y)-x;
                ll dis=x[pos]-y;
                bool k=0;
                while(dis<=r){
                    if(v[pos]<=b){
                        b+=v[pos];
                        pt[0][pt[1][pos]]=pt[0][pos];
                        pt[1][pt[0][pos]]=pt[1][pos];
                        k=0;
                    }
                    else{
                        if(k==1)break;
                        d=1^d;
                        k=1;
                    }
                    dis+=llabs(x[pt[d][pos]]-x[pos]);
                    pos=pt[d][pos];
                }
                cout<<b<<' ';
            }
        }
        cout<<'\n';
    }
    return 0;
}
