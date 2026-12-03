#include<bits/stdc++.h>
#define int long long
using namespace std;
void init(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
int c,T;
int a,b;
int m[10000001];
void solve(){
	cin>>a>>b;
	if(a>b){
		swap(a,b);
	}
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(b%a==0){
		cout<<b<<'\n';
		return ;
	}
	if(b-a==1){
		cout<<a*b<<'\n';
	}
	int ch=b-a;
	if(ch>10000000){
		if(ch>=a){
			for(int i=sqrt(ch);i>=2;i--){
				if(ch/i<a){
					continue;
				}
				if(ch%i==0){
					ch/=i;
				}
			}
			int chh=b+(ch-a);
			cout<<ch*chh/__gcd(ch,chh)<<'\n';
		}
		else{
			if(a%ch==0){
				ch=a;
			}
			else{
				ch=ch*(a/ch+1);
			}
			int chh=b+(ch-a);
			cout<<ch*chh/__gcd(ch,chh)<<'\n';
		}
		return ;
	}
	if(c>=16 && c<=18){
		if(ch<a){
			if(a%ch==0){
				ch=a;
			}
			else{
				ch=ch*(a/ch+1);
			}
		}
		int chh=b+(ch-a);
		cout<<ch*chh/__gcd(ch,chh)<<'\n';
		return ;
	}
	if(!m[ch]){
		if(ch<a){
			if(a%ch==0){
				ch=a;
			}
			else{
				ch=ch*(a/ch+1);
			}
		}
		int chh=b+(ch-a);
		cout<<ch*chh/__gcd(ch,chh)<<'\n';
		return ;
	}
	else{
		if(ch>=a){
			for(int i=sqrt(ch);i>=2;i--){
				if(ch/i<a){
					continue;
				}
				if(ch%i==0){
					ch/=i;
				}
			}
			int chh=b+(ch-a);
			cout<<ch*chh/__gcd(ch,chh)<<'\n';
		}
		else{
			if(a%ch==0){
				ch=a;
			}
			else{
				ch=ch*(a/ch+1);
			}
			int chh=b+(ch-a);
			cout<<ch*chh/__gcd(ch,chh)<<'\n';
		}
	}
}
signed main(){
	init();
	cin.tie(nullptr),cout.tie(nullptr),ios::sync_with_stdio(false);
	for(int i=2;i<=10000000;i++){
		if(m[i]){
			continue;
		}
		for(int j=2;i*j<=10000000;j++){
			m[i*j]=1;
		}
	}
	cin>>c>>T;
	while(T--){
		solve();
	}
}
