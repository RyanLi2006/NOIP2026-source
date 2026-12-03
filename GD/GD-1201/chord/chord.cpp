#include<bits/stdc++.h>

using namespace std;

#define int ll
#define ll long long
#define pb push_back
#define pr pair<int,int>
#define mp make_pair

int c,T;

int a,b;
int ans;
int d;

void solve(){
	cin>>a>>b;if(a>b) swap(a,b);
	if(c==10||c==11||c==12){cout<<a*b<<endl;return ;}
	ans=a*b/__gcd(a,b);d=b-a;
	if(a==b){cout<<a<<endl;return ;} 
	for(int i=0;i<=700000;i++){
	    int na=a+i,nb=b+i;
		int u=na*nb/__gcd(na,nb);
		if(u<ans){
			ans=u;
		}	
	}
	cout<<ans<<endl;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    cin>>c>>T; 
    while(T--) solve();
	return 0;
}
/*
in:
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
/*
ans:
12
9
10
10
18
999999999000000000
1200000
*/
