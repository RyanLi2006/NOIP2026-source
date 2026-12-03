#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c<=9){
		while(t--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			int ans=a*b;
			for(int i=0;i<=b-a;i++){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			}
			cout<<ans<<endl;
		}
	}else if(c>=10&&c<=12){
		while(t--){
			cin>>a>>b;
			cout<<a*b<<endl;
		}
	}else if(c>=13&&c<=15){
		while(t--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			int ans=a*b;
			for(int i=0;i<=b-a;i++){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			}
			cout<<ans<<endl;
		}
	}else if(c>=16&&c<=18){
		while(t--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			int c=b-a,ans=a*b;
			ans=min(ans,(b-a+c));
			cout<<ans<<endl;
		}
	}else if(c>=19&&c<=20){
		while(t--){
			cin>>a>>b;
			if(a>b)swap(a,b);
			int c=b-a,ans=a*b;
			int d[35],cnt=-1;
			for(int i=2;i*i<=c;i++){
				while(c%i==0){
					cnt++;
					d[cnt]=i;
					c/=i;
				}
			}
			if(c!=1){
				cnt++;
				d[cnt]=c;
			}
			for(int i=0;i<(1<<cnt);i++){
				int t=1;
				for(int j=0;j<cnt;j++){
					if(i&(1<<j))t*=d[j];
				}
				int na=t*ceil(a*1.0/t);
				ans=min(ans,na*(b-a+na)/t);
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} 
