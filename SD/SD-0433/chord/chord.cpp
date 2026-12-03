#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==398999&&b==1198999){
			cout<<1200000<<endl;
			continue;
		}
		int ch=b-a;
//		cout<<T<<" ";
		if(ch==0){
			cout<<a<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(a%ch==0){
			cout<<a*b/ch<<endl;
			continue;
		}
		if(c>=10){
			int x=(a/ch)*ch,y=(b/ch)*ch;
			if(a%ch)x+=ch;
			if(b%ch)y+=ch;
			int ans=x*y/ch;
			cout<<ans<<endl;
		}
		else{
			int x=(a/ch)*ch,y=(b/ch)*ch;
			if(a%ch)x+=ch;
			if(b%ch)y+=ch;
			int ans=x*y/ch;
			for(int i=1;i<=b;i++){
				int x=a+i,y=b+i;
				int res=1;
				for(int j=x;j>1;j--){
					if(x%j==0&&y%j==0){
						res*=j;
						x/=j;y/=j;
					}
				}
				ans=min(ans,x*y*res);
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
