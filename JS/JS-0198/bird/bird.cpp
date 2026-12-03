#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=110,mod=1e9+7;

int ksm(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod,b>>=1;
    }
    return res;
}

int a[N],d1[3][2]={{0,0},{0,0},{0,1}};
int d2[7][3]={{0,0,0},
              {0,0,0},
              {0,0,2},
              {0,1,0},
              {0,1,1},
              {0,1,2},
              {0,2,2}};
int d3[26][4]={{0,0,0,0},
              {0,0,0,0},
              {0,0,0,3},
              {0,0,2,0},
              {0,0,2,2},
              {0,0,2,3},
              {0,0,3,3},
              {0,1,0,0},
              {0,1,0,3},
              {0,1,2,0},
              {0,1,1,0},
              {0,1,1,1},
              {0,1,1,2},
              {0,1,1,3},
              {0,1,2,1},
              {0,1,2,2},
              {0,1,2,3},
              {0,1,3,3},
              {0,2,2,0},
              {0,2,2,1},
              {0,2,2,2},
              {0,2,2,3},
              {0,2,3,3},
              {0,3,2,2},
              {0,3,2,3},
              {0,3,3,3}};
int n,q;

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T; cin>>c>>T;
    if(c<=2){
        while(T--){
            int ans=0;
            bool mp[1000];
            memset(mp,0,sizeof mp);
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>a[i];
            if(n==1){
                if(a[1]==0) cout<<q+1<<endl;
                else cout<<q<<endl;
                continue;
            }
            else if(n==2){
                for(int i=1;i<=6;i++){
                    int res=0,cnt=0;
                    for(int j=1;j<=n;j++){
                        if(d2[i][j]==0) res=res*10+a[j],cnt+=a[j];
                        else res=res*10+d2[i][j],cnt+=d2[i][j];
                    }
                    if(mp[res]==0) ans+=ksm(q,cnt),mp[res]=1;
                }
            }
            else{
                for(int i=1;i<=25;i++){
                    int res=0,cnt=0;
                    for(int j=1;j<=n;j++){
                        if(d3[i][j]==0) res=res*10+a[j],cnt+=a[j];
                        else res=res*10+d3[i][j],cnt+=d3[i][j];
                    }
                    if(mp[res]==0) ans+=ksm(q,cnt),mp[res]=1;
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}