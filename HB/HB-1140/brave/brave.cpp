#include<bits/stdc++.h>
#define int long long
using namespace std;

int a[500010],x[500010],b[500010],y[500010],r[500010];

signed main(){
    //大模拟神力
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            cin>>b[i]>>y[i]>>r[i];
        }
        for(int i=1;i<=q;i++){
            unordered_map<int,int>k;
            for(int j=1;j<=n;j++){
                k[x[j]]=j;
            }
            int pos=y[i],way=1,pow=b[i],tim=r[i];
            while(tim>0){
                pos+=way;
                if(k.count(pos)){
                    if(k[pos]==-1e18){
                        tim--;
                        continue;
                    }
                    if(pow>=a[k[pos]]){
                        pow+=a[k[pos]];
                        k[pos]=-1e18;
                    }else{
                        way=-way;
                    }
                }
                tim--;
            }
            cout<<pow<<" ";
        }
        cout<<endl;
    }
    return 0;
}
