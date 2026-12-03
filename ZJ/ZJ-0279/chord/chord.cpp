#include<bits/stdc++.h>
using namespace std;
#define int long long
//const int maxn=;
int T;
int read(){
	int k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		k=k*10+(int)(c-'0');
		c=getchar();
	}
	return k*f;
}
int gcd(int a,int b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int gn(int x,int y){
	if(x%y==0){
		return x;
	}
	return x+y-x%y;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	T=read();
	T=read();
	while(T--){
		int a=read(),b=read();
//		cout<<a<<" "<<b<<endl;
		if(a>b){
			swap(a,b);
		}
		if(b==a){
			printf("%lld\n",a);
			continue;
		}
		int c=b-a;
		int ans=a/gcd(a,b)*b,num=0;
		int ta=gn(a,c),tb=gn(b,c);
		ans=min(ans,ta/gcd(ta,tb)*tb);
//		cout<<a<<" "<<b<<" "<<c<<endl;
		if(a>c/a){
			for(int i=c/a+1;i>=1;i--){
				if(c%i==0){
					num++;
					int ta=gn(a,c/i),tb=gn(b,c/i);
					ans=min(ans,ta/gcd(ta,tb)*tb);
				}
				if(num>=2){
					break;
				}
			}
		}else{
			for(int i=a;i*i<=c;i++){
				if(c%i!=0){
					continue;
				}
				num++;
				int ta=gn(a,i),tb=gn(b,i);
				ans=min(ans,ta/gcd(ta,tb)*tb);
				if(num>=2){
					break;
				}
			}
			
		}
//		cout<<ans<<endl;
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}