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
const int MOD=1e9+7;
int ans=0;
int c,T;
int n,p;
int a[1000001];
set <vector<int> > s;
vector <int> temp;
void dfs(int step,bool ch){
    if(step==n+1){
        if(s.count(temp))return;
        else{
            int b=0;
            s.insert(temp);
            for(int i:temp){
                b+=i;
            }
            //cout << ans << endl;
            ans+=(long long)(pow(p,b))%(MOD);
            ans%=MOD;
            return;
        }
    }
    int yu=temp[step-1];
    if(step==1){
        dfs(step+1,0);
        for(int i=1;i<=n;i++){
            if(i==yu)continue;
            temp[step-1]=i;
            dfs(step+1,1);
        }
    }
    if(step!=1&&(ch==0||temp[step-2]<step)){
        temp[step-1]=yu;
        dfs(step+1,0);
        for(int i=1;i<=n;i++){
            if(i==yu)continue;
            temp[step-1]=i;
            dfs(step+1,1);
        }
    }
    else if(step!=1&&temp[step-2]>step){
        temp[step-1]=yu;
        dfs(step+1,0);
        temp[step-1]=temp[step-2];
        dfs(step+1,1);
    }
    else if(step!=1&&temp[step-2]==step){
        for(int i=step;i<=n;i++){
            if(i==yu)continue;
            temp[step-1]=i;
            dfs(step+1,1);
        }
    }
    temp[step-1]=yu;
}
signed main(){
    _start;


    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    
    
    
    // 
   cin >> c >> T;
   while(T--){
       s.clear();
       temp.clear();
       cin >> n >> p;
       for(int i=1;i<=n;i++){
           cin >> a[i];
           temp.push_back(a[i]);
       }
       dfs(1,0);
       cout << ans << endl;
       ans=0;
       for(auto p:s){
           for(int i:p){
               cout << i << ' ';
           }
           cout << endl;
       }
   }
    return 0;
}
