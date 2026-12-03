#include<bits/stdc++.h>
#define int long long
const int N = 5e5+10;
using namespace std;
int n,q;
int ena[N],enp[N];
int bra[N],brp[N],tam[N];
int enr[N],cnt;
int c,t;
int momo=1;
signed main(){
    //freopen("brave.in","r",stdin);
    //freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){

        cin>>n>>q;
        cnt=q;
        for(int i=1;i<=n;i++){
            cin>>ena[i];
        }
        for(int i=1;i<=n;i++){
            cin>>enp[i];
            enr[enp[i]]=1;
        }
        for(int i=1;i<=q;i++){
            cin>>bra[i]>>brp[i]>>tam[i];
        }

        //momoni
        for(int i=1;i<=q;i++){
            for(int j=1;j<=n;j++){
                enr[enp[i]]=1;
            }
            momo=1;
            cnt=q;
            int pos=brp[i];
            while(tam[i]-- && cnt>0){
                pos+=momo;
                if(enr[pos] && bra[i]>=ena[pos]){
                    bra[i]+=ena[pos];
                    enr[pos]=0;
                    cnt--;
                }else{
                    momo*=-1;
                }
            }
            cout<<bra[i]<<' ';
        }
        cout<<'\n';

    }
    return 0;

}
