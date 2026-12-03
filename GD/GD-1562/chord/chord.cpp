#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int solve(int a,int b){
    if(a>b) swap(a,b);
    if(b%a==0) return b;
    if(b-a==1) return a*b;
    int x=b-a;
    int o=((b+x-1)/x)*x-b;
    for(int k=b/a;k>=2;k--) {
        int t=b-k*a;
        if(t%(k-1)==0) return b+t/(k-1);
    }
    return (a+o)*(b+o)/x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int _,t;
    cin>>_>>t;
    while(t--) {
        int x,y;
        cin>>x>>y;
        int ans=solve(x,y);
        cout<<ans<<"\n";
    }
}
/*


899999992899999991+

*/
