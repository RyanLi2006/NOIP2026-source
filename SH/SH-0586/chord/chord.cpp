#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,x[10000005];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		else if(c<=9||(c>=13&&c<=15)){
			if(a>b) swap(a,b);
			int cc=b-a;
			if(a>cc){
				a=((a-1)/cc+1)*cc;
				b=((b-1)/cc+1)*cc;
				cout<<1ll*a*b/__gcd(a,b)<<"\n";
			}
			else{
				while(a<=cc){
					if(cc%a==0) break;
					a++,b++;
				}
				cout<<b<<"\n";
			}
		}
		else if(c>=10&&c<=12) cout<<1ll*a*b<<"\n";
		else if(c>=16&&c<=18){
			if(a==1||b==1) cout<<max(a,b)<<"\n";
			if(a>b) swap(a,b);
			int cc=b-a;
			a=((a-1)/cc+1)*cc;
			b=((b-1)/cc+1)*cc;
			cout<<1ll*a*b/__gcd(a,b)<<"\n";
		}
		else{
			if(a>b) swap(a,b);
			int cc=b-a,ct=1;
			x[1]=1;
			if(a>cc){
				a=((a-1)/cc+1)*cc;
				b=((b-1)/cc+1)*cc;
				cout<<1ll*a*b/__gcd(a,b)<<"\n";
				continue;
			}
			for(int i=2;i*i<=cc;i++){
				if(cc%i) continue;
				int tt=0;
				while(cc%i==0){
					cc/=i;
					tt++;
				}
				int ct0=ct;
				for(int j=i,now=1;now<=tt;now++,j*=i){
					for(int k=1;k<=ct0;k++) x[++ct]=x[k]*j;
				}
			}
			if(cc>1){
				int ct0=ct;
				for(int j=1;j<=ct0;j++) x[++ct]=x[j]*cc;
			}
			sort(x+1,x+ct+1);
			int l=1,r=ct,ans;
			while(l<=r){
				int mid=(l+r)/2;
				if(x[mid]>=a){
					ans=mid;
					r=mid-1;
				}
				else l=mid+1;
			}
			b+=x[ans]-a;
			a=x[ans];
			cout<<1ll*a*b/__gcd(a,b)<<"\n";
		}
	}
	return 0;
}
