#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FOR(i,a,b) for(int i=(int)(a);i<=(int)(b);i++)
#define V vector
#define pb push_back
#define tomo_qwq_is_a_cute_girl 114514
const int N=3e5+10;
const int siki=214;
int lcm(int a,int b){
	return a/__gcd(a,b)*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int cid,T;cin>>cid>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(b>a) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int lls=a-b;
		if(lls==1){//永远互质 
			cout<<a*b<<"\n";
			continue;
		}
		int ans=a*b;
		//0 a-b -> x a-b+x x是因数的倍数 
		for(int i=1;i*i<=lls;i++){
			if(lls%i==0){
				int oth=(a-b)/i;
				int k=(b-1+i)/i;
//				if(i*k==b) k++;
//				cout<<i<<" "<<k<<" "<<lcm(a-b+i*k,i*k)<<"\n";
				ans=min(ans,lcm(a-b+i*k,i*k));
				k=(b-1+oth)/oth;
//				if(oth*k==b) k++;
//				cout<<oth<<" "<<k<<" "<<lcm(a-b+oth*k,oth*k)<<"\n";
				ans=min(ans,lcm(a-b+oth*k,oth*k));
			}
		} 
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
3 5

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 1
4 13

0 1
1000000000 999990000
*/
