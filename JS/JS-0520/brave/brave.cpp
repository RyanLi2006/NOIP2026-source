#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
const int M=1e9+5;
int c,t,n,q,xmax,xmin;
int a[N],x[N];
map<int,int>mp;
int fx;
bool flag;
void solve_1(){
    while(q--){
        int b,y,r;
        cin>>b>>y>>r;
        fx=1;
        flag=0;
        while(r--){
            y+=fx;
            if((y>xmax&&fx==1)||(y<xmin&&fx==-1)) break;
            if(mp[y]>b){
                if(flag==0){
                    fx=-fx;
                    flag=1;
                }
                else break;
            }
            else{
                if(mp[y]==0){
                    continue;
                }
                else{
                    b+=mp[y];
                    mp[y]=0;
                    if(y==xmax){
                        for(int j=xmax;j>=xmin;j--){
                            if(mp[j]!=0) xmax=j;
                        }
                    }
                    if(y==xmin){
                        for(int j=xmin;j<=xmax;j++){
                            if(mp[j]!=0) xmin=j;
                        }
                    }
                }
            }
        }
        cout<<b<<" ";
    }
}
signed main(){
    // /*
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // */
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        xmax=x[n];
        xmin=x[1];
        for(int i=xmin;i<=xmax;i++){
            mp[i]=0;
        }
        for(int i=1;i<=n;i++){
            mp[x[i]]=a[i];
        }
        solve_1();
        cout<<"\n";
    }
    return 0;
}

/*
10:03
Why T2 is so long?
(It's goo~der~(better) than CSP-S T2)
*/
/*
11:17
Debug successfully!(Although it's still a bao li)
*/
/*
11:20
UKE in brave2.out after 39.319s
It's a sad story
T^T
*/
