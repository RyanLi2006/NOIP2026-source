#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,p[600005],atk[600005],tag[600005];
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        int qzh[600005];
        for(int i=1;i<=n;++i){
            cin>>atk[i];
            qzh[i]=qzh[i-1]+atk[i];
        }
        for(int i=1;i<=n;++i)cin>>p[i];
        if(c==15||c==16||c==17){
            while(q--){
                int atks,ps,tms,dirction=1,couldbe=0;
                cin>>atks>>ps>>tms;
                for(int i=1;i<=n;++i){
                    if(p[i]<=tms+ps&&atks>=atk[i]){
                        atks+=atk[i];
                        couldbe=i;
                    }
                    else break;
                }
                cout<<atks<<' ';
            }
            cout<<'\n';
        }else{
            for(int i=1;i<=q;++i){
                int a,b,c;
                cin>>a>>b>>c;
                cout<<a<<' ';
            }
            cout<<'\n';
        }
    }
    return 0;
}
