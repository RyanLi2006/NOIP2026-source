#include <bits/stdc++.h>
using namespace std;
long long T,C,a,b,c,lx,t,x,ans1,ans2;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		c=a-b;
		//if(c>=b || c==0){
			t=sqrt(c);
			lx=1,x=1e9;
			while(lx<=t){
				if(c%lx==0){
					//cout<<x<<' '<<c/x<<"\n";
					if(lx>=b) x=min(lx,x);
					if(c/lx>=b) x=min(c/lx,x);
					/*long long lx2=c/lx;
					long long l=b/lx;
					long long cx=lx*(l+1)-b;
					ans=min(ans,(a+cx)*(b+x)/(__gcd((a+cx),(b+cx))));
					l=b/lx2;
					cx=lx2*(l+1)-b;
					ans=min(ans,(a+cx)*(b+x)/(__gcd((a+cx),(b+cx))));*/
				}
				lx++;
			}
			if(x==1e9) x=0;
			else x=x-b;
			a+=x,b+=x;
			ans1=(a*b)/(__gcd(a,b));
			//cout<<ans<<"\n";
		//}
		//else{
			t=sqrt(c);
			lx=1,x=1e9,ans2=a*b;
			while(lx<=t){
				if(c%lx==0){
					long long lx2=c/lx;
					long long l=b/lx;
					long long cx=lx*(l+1)-b;
					ans2=min(ans2,(a+cx)*(b+cx)/(__gcd((a+cx),(b+cx))));
					l=b/lx2;
					cx=lx2*(l+1)-b;
					ans2=min(ans2,(a+cx)*(b+cx)/(__gcd((a+cx),(b+cx))));
				}
				lx++;
			}
			//cout<<ans<<"\n";
		//}
			cout<<min(ans1,ans2)<<"\n";
	}
	/*long long l1=900000001+(10999998900-999999991);
	long long z=10999998900/(900000001+(10999998900-999999991);*/
	return 0;
}
/*
1 1
900000001 999999991
10999998900
*/
