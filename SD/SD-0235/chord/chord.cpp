#include <bits/stdc++.h>
using namespace std;
int C,T;
typedef long long ll;
ll a,b;
void solve(){
	ll k=abs(a-b);
	ll ans=a*b;
	for(int i=1;i<=sqrt(k);i++){
		if(k%i==0){
			int l=a/i,r=i;
			if(i>=a){
				ans=min(i+b-a,ans);
			}
			else{
			    while(l<r){
				    int mid=(l+r)>>1;
				    if(i*mid>=a){
					    r=mid;
				    }
				    else l=mid+1;
			    }
			    if(i!=1)ans=min(l*(l*i+b-a),ans);
			}
			ll j=k/i;
			l=a/j,r=j;
			if(j>=a){
				ans=min(j+b-a,ans);
			}
			else{
			    while(l<r){
				    int mid=(l+r)>>1;
				
				    if(j*mid>=a){
					    r=mid;
				    }
				    else l=mid+1;
			    }
			//printf("%lld %d\n",j,l);
			    ans=min(l*(l*j+b-a),ans);
		    }
		}
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	for(int i=1;i<=T;i++){
		scanf("%lld%lld",&a,&b);
		if(a>b){
			swap(a,b);
		}
		if(abs(a-b)==1){
			printf("%lld\n",a*b);
		}
		else if(a==1||b==1){
			printf("%lld\n",max(a,b));
		}
		else if(a==b){
			printf("%lld\n",a);
		}
		else solve();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
