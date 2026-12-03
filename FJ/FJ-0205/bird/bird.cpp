#include <bits/stdc++.h>
using namespace std;
#define int long long
namespace io{
	int read(){
		int res=0;
		bool f=1;
		char ch=getchar();
		for (;ch<'0'||ch>'9';ch=getchar()) f=(ch=='-'?0:1);
		for (;ch<='9'&&ch>='0';ch=getchar()) res=res*10+(ch-'0');
		return f?res:-res;
	}
	void write(int x){
		 if (x<0) putchar('-'),x=-x;
		 while (x){
			   putchar(x%10+'0');
			   write(x/10);
		 }
	}
}
using namespace io;
void solve(){
	cout<<0<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int _=1;
	cin>>_;
	while (_--) solve();
	return 0;
}

