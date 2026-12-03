#include<bits/stdc++.h>
#define ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
#define int long long
#define i128 __int128
using namespace std;
int A,B;
inline i128 solve(int g,int d2){
	i128 res1=((A+g-1)/g);
	i128 res2=res1+d2;
	return (i128)res2*res1*g;
}
inline void print(i128 x){
	string s="";
	while(x){
		s.push_back((char)(x%10+'0'));
		x/=10;
	}
	reverse(s.begin(),s.end());
	cout<<s<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios;
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>A>>B;
		if(A>B)swap(A,B);
		if(B%A==0){
			cout<<B<<'\n';
			continue;
		}
		i128 d=B-A,ans=INF;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				int g=d/i;
				ans=min(ans,solve(g,d/g));
				g=i;
				ans=min(ans,solve(g,d/g));
			}
		}
		print(ans);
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

*/
