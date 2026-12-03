#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
//bool m1;
const int N=5e5+5;
int n,q;
int a[N],x[N];
int b[N],y[N],r[N];
int pre[N],nxt[N];
int sal[N],sar[N];
//bool m2;
signed main(){
    //cerr<<(&m2-&m1)/1048576.0<<endl;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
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
        if(n<=2000&&q<=2000||true){
            for(int j=1;j<=q;j++){
                nxt[0]=1;
                pre[0]=-1;
                for(int i=1;i<=n;i++){
                    nxt[i]=i+1;
                    pre[i]=i-1;
                }
                nxt[n]=-1;
                int tur=1,npos=1,nt=0;
                for(int i=1;i<=n;i++){
                    if(x[i]>=y[j]){
                        npos=i;
                        nt=x[i]-y[j];
                        break;
                    }
                }
                if(nt>r[j]||nt<1){
                    cout<<b[j]<<' ';
                    continue;
                }
                int lb=-2,llb=-1;
                while(nt<=r[j]){
                    if(b[j]==llb)break;
                    llb=lb;
                    lb=b[j];
                    if(b[j]>=a[npos]){
                        b[j]+=a[npos];
                        nxt[pre[npos]]=nxt[npos];
                        pre[nxt[npos]]=pre[npos];
                    }else{
                        tur=-tur;
                    }
                    if(tur>0){
                        if(nxt[npos]==-1)break;
                        nt+=x[nxt[npos]]-x[npos];
                        npos=nxt[npos];
                    }else{
                        if(pre[npos]==-1)break;
                        nt+=x[npos]-x[pre[npos]];
                        npos=pre[npos];
                    }
                    //cout<<nt<<endl;
                }
                cout<<b[j]<<' ';
            }
            cout<<endl;
            continue;
        }
        sal[0]=sar[n+1]=0;
        for(int i=1;i<=n;i++){
            sal[i]=sal[i-1]+a[i];
        }
        for(int i=n;i>=1;i--){
            sar[i]=sar[i+1]+a[i];
        }
        
    }
}