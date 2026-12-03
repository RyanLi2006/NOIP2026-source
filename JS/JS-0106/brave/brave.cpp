#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <map>
#include <vector>
#include <cmath>
#include <algorithm>
#include <set>
#include <stack>
#include <queue>
#define pb(x) push_back(x)
#define mp(a,b) make_pair(a,b)
#define int  long long
#define _start ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;
typedef pair<int,int> pii;
typedef pair<int,string> pis;
int c,T;
const int N = 2e5+3;
int n,q;
int sum[N];
map <int,int> MP;
pii e[N];
signed main(){
    _start;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
   cin >> c >> T;
   while(T--){
       MP.clear();
       cin >> n >> q;
       for(int i=1;i<=n;i++){
           cin >> e[i].second;
       }
       
       for(int i=1;i<=n;i++){
           cin >> e[i].first;
       }
       
       sort(e+1,e+n+1);
       for(int i=1;i<=n;i++){
           sum[i]=sum[i-1]+e[i].second;
           MP[e[i].first]=i;
       }
       for(int i=1;i<=q;i++){
           int F,P,R;
           cin >> F >> P >> R;
           e[0].first=-1e18;
           e[n+1].first=1e18;
           int l,r;
           for(int j=0;j<=n+1;j++){
               if(P>e[j].first&&P<e[j+1].first){
                l=j;
                r=j+1;
               }
           }
           bool dir=1;
           while(R>0){
               if(dir){
                R-=e[r].first-P;
                    if(R<=0)break;
                    for(int u=r+1;u<=n+1;u++){
                        if(R<(e[u].first-P)){
                            F+=sum[u]-sum[r-1];
                            r=u;
                            R=-1e18;
                            break;
                        }
                        if(sum[u-1]-sum[r]+F<e[u].second){
                            u--;
                            r=u;
                            F+=sum[u-1]-sum[r];
                            break;
                        }
                    }
                    R-=(e[r].first-P);
                    P=r;
                    dir=false;
                }
                else{
                    R-=P-e[l].first;
                    if(R<=0)break;
                    for(int u=l-1;u>=0;u--){
                            if(R<(P-e[u].first)){
                                F+=sum[l+1]-sum[u];
                                l=u;
                                R=-1e18;
                                break;
                            }
                        if(sum[l]-sum[u+1]+F<e[u].second){
                            u++;
                            l=u;
                            F+=sum[l]-sum[u+1];
                            break;
                        }
                    }
                    R-=(P-e[l].first);
                    P=l;
                    dir=true;
                }
           }
           cout << F << endl;
       }
   }
    return 0;
}