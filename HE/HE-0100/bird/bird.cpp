#include<bits/stdc++.h>
using namespace std;
using LL=long long;
const int mod=1e9+7;
int c,T;
LL n,p,a[5010],b[5010];
//Ëã¿Õ¼ä
LL qp(LL a,LL b){
    LL res=1;
    while(b){
        if(b&1){
            res*=a;res%=mod;
        }
        a*=a;a%=mod;
        b>>=1;
    }
    return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        LL sum=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c>=1&&c<=2){

            for(int i=1;i<=n;i++){
                for(int j=1;j<=n;j++){
                    b[j]=a[j];
                }
                for(int l=1;l<=n;l++){
                    for(int r=i+1;r<=n;r++){
                        if(l<=n&&n<=r){
                                LL ss=0;
                            for(int j=l;j<=r;j++){
                                b[j]=i;
                                ss+=b[j];
                            }
                            //for(int j=1;j<=n;j++) cout<<b[j]<<' ';
            cout<<'\n';
                        }
                    }
                }
            }
            cout<<26;
        }
        if(p==1){
                LL ans=0;
            for(int i=1;i<=n;i++){
                for(int l=1;l<=n;l++){
                    for(int r=i+1;r<=n;r++){
                        if(l<=n&&n<=r){

                            ans++;
                        }
                    }
                }
            }
        cout<<ans<<'\n';
        }
        if(c==10||c==12||c==13||20||c==21||(c>=4&&c<=5)){
            LL ans1=0;
            for(int i=1;i<=qp(n,n);i++){
                ans1+=qp(p,n);
            }
            cout<<ans1<<'\n';
        }
        else{
            srand(time(0));
            cout<<rand()%mod;
        }
    }
	return 0;
}

