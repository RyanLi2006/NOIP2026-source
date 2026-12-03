#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
#define int ll

const int N=5003;
const int mod=1e9+7;

int c,t;
int a[N];
int b[N];

int qpow(int a,int k){
    int ans=1;
    while(k){
        if(k&1){
            ans=ans*a%mod;
        }
        a=a*a%mod;
        k>>=1;
    }
    return ans;
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        map<int,int> mp;
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){
                for(int k=i;k<=n;k++){
                    for(int p=1;p<=n;p++){
                        b[p]=a[p];
                    }
                    int h=0,s=0;
                    for(int p=1;p<=n;p++){
                        h*=10;
                        h+=b[p];
                        s+=b[p];
                    }
                    if(!mp[h]){
                        ans+=qpow(p,s);
                    }
                    mp[h]=1;
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}