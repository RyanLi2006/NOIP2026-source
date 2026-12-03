#include<bits/stdc++.h>
#define int long long
#define double long double
#define fi first
#define se second
#define pii pair<int,int>
#define endl '\n'
using namespace std;
const int N=1e5+10;
int a,b;
int lcm(int x,int y){
	return x*y/__gcd(x,y);
}
set<int>f,nf;
int solve(){
	if(a==b){
		return a;
	}
	if(a>b)swap(a,b);
	if(a==1){
		return b;
	}
	int res=LLONG_MAX;
	int tmp=abs(a-b);
	f.clear(),nf.clear();
	f.insert(1);
	for(int i=2;i*i<=tmp;i++){
		while(tmp%i==0){
			nf=f;
			for(int x:f){
				nf.insert(x*i);
			}
			f=nf;
			tmp/=i;
		}
	}
	if(tmp>1)f.insert(tmp);
	int asd=*f.lower_bound(a);
	if(asd>=a)res=min(res,lcm(asd,b+asd-a));
	tmp=abs(a-b);
//	cout<<asd<<" "<<res<<endl;
	int t=ceil((double)a/tmp)*tmp;
	res=min(res,lcm(t,b+t-a));
	return res;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c=0,T=0;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		cout<<solve()<<endl;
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
