#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
struct node{ll b[10],sum;};
const ll mod=1e9+7;
ll t,n,c,a[8888],pw[700]={1};
void solve(){
    ll cnt=0,q=0,ans=0;
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=500;i++){
        pw[i]=(pw[i-1]*q)%mod;
    }
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
    }
    node S[88888];
    cnt=1;
    for(int i=1;i<=n;i++){
        S[1].b[i]=a[i];
        S[1].sum+=a[i];
    }
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int tar=l;tar<=r;tar++){
                node nw;
                bool flag=false;
                for(int i=1;i<=n;i++){
                    if(i<l||i>r) nw.b[i]=a[i];
                    else nw.b[i]=tar;
                    nw.sum+=nw.b[i];
                }
                for(int i=1;i<=cnt;i++){
                    bool flag1=false;
                    for(int j=1;j<=n;j++){
                        if(nw.b[j]!=S[i].b[j]) {
                            flag1=true;
                            break;
                        }
                    }
                    if(flag1==false){
                        flag=true;
                        break;
                    }
                }
                if(!flag) S[++cnt]=nw;
            }
        }
    }
    for(int nk=1;nk<=n;nk++){
        int cnt1=cnt;
        for(int p=1;p<=cnt1;p++){
            for(int l=1;l<=n;l++){
                for(int r=l;r<=n;r++){
                    for(int tar=l;tar<=r;tar++){
                        node nw;
                        bool flag=false;
                        for(int i=1;i<=n;i++){
                            if(i<l||i>r) nw.b[i]=S[p].b[i];
                            else nw.b[i]=tar;
                            nw.sum+=nw.b[i];
                        }
                        for(int i=1;i<=cnt;i++){
                            bool flag1=false;
                            for(int j=1;j<=n;j++){
                                if(nw.b[j]!=S[i].b[j]) {
                                    flag1=true;
                                    break;
                                }
                            }
                            if(flag1==false){
                                flag=true;
                                break;
                            }
                        }
                        if(!flag) S[++cnt]=nw;
                    }
                }
            }
        }
    }
    for(int i=1;i<=cnt;i++){
        S[i].sum=0;
        for(int j=1;j<=n;j++) S[i].sum+=S[i].b[j];
        ans=(ans+pw[S[i].sum])%mod;
    }
    cout<<ans<<endl;
    return ;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
