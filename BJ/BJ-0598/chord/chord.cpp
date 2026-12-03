#include<bits/stdc++.h>
using namespace std;
#define int long long
int mgcd(int a,int b){
    if(a==0||b==0) return a+b;
    else return mgcd(b%a,a);
}
int count(int a,int b,int k){
    int x=a%k;
    //if(k==1) cout<<x<<endl;
    if(x!=0) x=k-x;
    return (a+x)*(b+x)/k;
}
int solve(int a,int b){
    int x=b-a,ans=1e18;
    for(int i=1;i<=sqrt(x);i++){
        if(x%i==0){
            //if(i==1) cout<<x<<endl;
            int y=x/i;
            ans=min(ans,count(a,b,i));
            ans=min(ans,count(a,b,y));
        }
    }
    return ans;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
   int c,t;
   cin>>c>>t;
   while(t--){
       int a,b;
       cin>>a>>b;
       if(a==b){
            cout<<a<<'\n';
            continue;

       }
       if(a>b) swap(a,b);
       cout<<solve(a,b)<<'\n';
   }
}
//a
