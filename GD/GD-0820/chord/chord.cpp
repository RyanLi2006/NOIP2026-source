#include<bits/stdc++.h>
#define int long long
using namespace std;
int cnt[1000000],top,ans;
int gcd(int x,int y){
	if(y==0){
		return x;
	}
	return gcd(y,x%y);
}
void found(int x){
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			if(x==i*i){
				top++;
				cnt[top]=i;
			}else{
				top++;
				cnt[top]=i;
				top++;
				cnt[top]=x/i;
			}
		}
	}
	sort(cnt+1,cnt+1+top);
}
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=2e18;
		memset(cnt,0,sizeof(cnt));
		top=0;
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		int k=a-b;
		found(k);
		if(k>=b){
			int l=0,r=top+1;
			while(l+1<r){
				int mid=(l+r)>>1;
				if(b<=cnt[mid]){
					r=mid;
				}else{
					l=mid;
				}
			}
			cout<<(cnt[r]-b)+a<<endl;;
		}else if(k!=0){
			for(int i=1;i<=top;i++){
				int x=cnt[i]-a%cnt[i];
				ans=min(ans,(x+a)*(x+b)/cnt[i]);
			}
			cout<<ans<<endl;
		}else if(k==0){
			cout<<a<<endl;
		}
	}
} 
