#include<bits/stdc++.h>
#define int long long 
using namespace std;
int C,T;
int a,b;
int gcdd(int x,int y){
    if(y==0) return x;
    return gcdd(y,x%y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
//    int ST=clock();
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
        	cout<<a<<'\n';
        	continue;
		}
		int ans=a*b/gcdd(a,b);
        int c=b-a,mxn=c;
        for(int i=1;i*i<=c;i++){
            if(c%i==0){
            	mxn=i;
		        int x=a%mxn;
		        x=mxn-x;
		        a+=x,b+=x;
		        ans=min(ans,a*b/gcdd(a,b));
		        a-=x,b-=x;
		        mxn=c/i;
				x=a%mxn;
		        x=mxn-x;
		        a+=x,b+=x;
		        ans=min(ans,a*b/gcdd(a,b));
		        a-=x,b-=x;
            }
        }
        cout<<ans<<'\n';
    }
//    cerr<<1.0*(clock()-ST)/CLOCKS_PER_SEC<<"s";
    return 0;
}