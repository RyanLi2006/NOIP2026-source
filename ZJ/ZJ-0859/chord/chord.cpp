#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,minn,maxn,wt,tt,c,T;
int gcdd(int xx,int yy){
	if(yy==0)return xx;
	return gcdd(yy,xx%yy);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		maxn=max(a,b),minn=min(a,b),tt=1e18;
		wt=maxn-minn;
		if(wt==minn){
			cout<<maxn<<"\n";
		}else if(wt==0){
			cout<<minn<<"\n";
		}else if(wt<minn){
			cout<<min(a*b/gcdd(a,b),(long long)ceil(maxn*1.0/wt)*wt*(long long)(ceil(maxn*1.0/wt)-1))<<"\n";
		}else{
			for(int i=1;i*i<=wt;i++){
				if(wt%i!=0)continue;
				if(wt/i>=minn)tt=min(tt,wt/i);
				if(i>=minn)tt=min(tt,wt/i);
			}
			cout<<min(a*b/gcdd(a,b),tt+wt)<<"\n";
		}
	}
	
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


0 4
1 1
1000 1
4 13
999 1000

*/
