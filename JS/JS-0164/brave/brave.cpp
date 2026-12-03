#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5;
int T,c;
int n,q;
int a[N+5];
int x[N+5],b[N+5],y[N+5],r[N+5];
bool is_beaten[N+5];
void init(){
    for(int i=1;i<=n;++i){
        is_beaten[i]=0;
    }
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
        init();
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }
        for(int i=1;i<=n;++i){
            cin>>x[i];
        }
        for(int i=1;i<=q;++i){
            cin>>b[i]>>y[i]>>r[i];
        }
        if((c>=1&&c<=2)||(c>=4&&c<=6)){
            int dre=1;
            for(int k=1;k<=q;++k){
                for(int i=1;i<=n;++i){
                    is_beaten[i]=0;
                }
                dre=1;
                int i=y[k];
                while(r[k]--){
                    i+=dre;
                    //cout<<i<<'e'<<'\n';
                    if(i<x[1]&&dre==-1){
                        //cout<<'e'<<'\n';
                        break;
                    }
                    if(i>x[n]&&dre==1) break;
                    int j=lower_bound(x+1,x+1+n,i)-x;
                    if(x[j]==i&&is_beaten[j]==0){
                        if(a[j]>b[k]) dre=-dre;
                        else{
                            b[k]+=a[j];
                            is_beaten[j]=1;
                        }
                    }
                }
                cout<<b[k]<<' ';
            }
            cout<<'\n';
        }
        else if(c>=15&&c<=17){
            int s[N+5];
            int perm[N+5];
            perm[1]=a[1];
            s[1]=a[1];
            for(int i=2;i<=n;++i){
                s[i]=s[i-1]+a[i];
                perm[i]=max(perm[i-1],a[i]-s[i-1]);
            }
            for(int k=1;k<=q;++k){
                int t=upper_bound(x+1,x+1+n,y[k]+r[k])-x;
                int z=(upper_bound(perm+1,perm+1+n,b[k])-perm);
                t=min(t,z);
                // for(int i=1;i<t;++i){
                //     if(b[k]<a[i]) break;
                //     b[k]+=a[i];
                // }
                cout<<b[k]+s[t-1]<<' ';
            }
            cout<<'\n';
        }
    }
    return 0;
}//1114 20pts 1148 20+12pts
//baoli!!!!!!!!!
//baoli!!!!!!!!!
//baoli!!!!!!!!!
//zhong yao de shi qing shuo 3 bian
//zai xie 2h zheng jie wo shi ******