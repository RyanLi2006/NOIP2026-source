#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,a,b;
vector<int> d;
void write(__int128 x){
	short stk[55]={0},top=0;
	while(x){
		stk[++top]=x%10;
		x/=10;
	}
	while(top) putchar(stk[top--]+'0');
	putchar('\n');
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>T>>T;
	while(T--){
		__int128 ans=1e20;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int tmp=b-a;
		for(int i=1;i*i<=tmp;i++){
			if(tmp%i==0){
				d.push_back(i);
				if(tmp/i!=i) d.push_back(tmp/i);
			}
		}
		if(tmp==0) d.push_back(1);
		for(int num:d){
			int x=((a+num-1)/num)*num-a;
			ans=min(ans,(__int128)1*(a+x)*(b+x)/__gcd(a+x,b+x));
		}
		write(ans);
	}
	return 0;
}
