#include<bits/stdc++.h>
using namespace std;
long long a,b,ans;
int c,T;
long long read(){
	char ch=getchar();
	long long res=0;
	int f=1;
	while(!isdigit(ch)){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(isdigit(ch)){
		res=(res<<1)+(res<<3)+(ch^48);
		ch=getchar();
	}
	return res*f;
}
void print(long long x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		print(x/10);
	}
	putchar((x%10)^48);
}
void solve(){
	if(a>b){
		swap(a,b);
	}
	if(a==0){
		ans=b+1;
		return;
	}
	else if(b%a==0){
		ans=b;
		return;
	}
	if(b<=1000){
		ans=1ll*a*b;
		for(int i=0;i<=100000;++i){
			ans=min(ans,1ll*(a+i)/__gcd(a+i,b+i)*(b+i));
		}
		return;
	}
	long long cha=b-a;
	vector<long long> vec;
	for(int i=1;i*i<=cha;++i){
		if(cha%i==0){
			vec.emplace_back(i);
			if(cha/i!=i){
				vec.emplace_back(cha/i);
			}
		}
	}
	sort(vec.begin(),vec.end());
	int pos=lower_bound(vec.begin(),vec.end(),a)-vec.begin();
	if(pos==vec.size()){
		ans=a/__gcd(a,b)*b;
	}
	else{
		ans=b-a+vec[pos];
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	T=read();
	while(T--){
		a=read();
		b=read();
		solve();
		print(ans);
		putchar('\n');
	}
	return 0;
}