#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
const int MAXN = 80;
long long a[MAXN];
long long b[MAXN];
int c,t;
int n,p;
const int MOD = 1e9+7;
long long ans = 0;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i = 1;i<=n;i++){
            cin>>a[i];
        }
        for(int i = 1;i<=n;i++){
            //i = where to sing
            for(int l = 1;l<=i;l++){
                for(int r = i;r<=n;r++){
                    long long sum = 0;
                    for(int j= 1;j<=n;j++) b[j]=a[j];
                    for(int x= l;x<=r;x++){
                        b[x]=i;
                    }
                    for(int x = 1;x<=n;x++){
                        cout<<b[x]<<" ";
                        sum+=b[x];
                    }
                    cout<<"\n";
                   long long c = 1;
                    for(int k = 1;k<=sum;k++){
                        c=c*p%MOD;
                    }
                //  cout<<c<<" ";
                    ans=(ans+c)%MOD;
                }
            }
            long long sum = 0;
            for(int x = 1;x <=n;x++){
                sum+=a[i];
            }
            long long c =1;
            for(int k = 1;k<=sum;k++){
                c=c*p%MOD;
                //ut<<c<<" ";
            }
            ans+=c;
        }
        cout<<ans<<"\n";
    }
}
