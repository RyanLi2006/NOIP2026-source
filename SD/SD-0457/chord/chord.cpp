#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;

const int N=1e5+505;
int p[N],cnt;
bool v[N],vis[N];
int c,n;

void zss(){
	v[4]=1;
	for(int i=3;i<=N;i++){
		if(v[i])
		continue;
		p[++cnt]=i;
		for(int j=1;j<=cnt;j++){
			v[p[j]*i]=1;
		}
	} 
}

signed main(){

freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
cin>>c>>n;
//zss();
for(int j=1;j<=n;j++){
	int a,b,x,y;
	cin>>x>>y;
	a=max(x,y),b=min(x,y);
	if(a-b==1){
		cout<<a*b<<"\n";
		continue;
	}if(a==b || a%b==0){
		cout<<a<<"\n";
		continue;
	}int ans=0;
	if(2*b>a){
		for(int i=1;i*i<=n;i++){
			if(a%i==0 && b%i==0){
				ans=max(ans,i);
			}if(a%(b/i)==0 && b%(b/i)==0 && b%i==0){
				ans=max(ans,i);
			}
		}if(ans!=1){
			cout<<a/ans*b<<"\n";
			continue;
		}
	}if(2*b<a){	
		for(int i=b;i<=a;i++){
			if(a%i==b%i){
				ans=i;
				break;
			}
		}if(a%ans==0){
			cout<<a<<"\n";
		}else{
			cout<<(a/ans+1)*ans<<"\n";
		}
	}else if(ans==1){
		for(int i=b;i>=1;i--){
			if(a%i==b%i){
				ans=i;
				break;
			}
		}cout<<((a/ans+1)*ans)/ans*(b/ans+1)*ans<<"\n";
	}
}

return 0;
}
