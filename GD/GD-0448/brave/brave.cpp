#include <iostream>
using namespace std;
using ll=long long;
ll n,q,c,t,a[500005],x[500005];
ll qx(ll y){
	ll l=0,r=n+1;
	while(l<r){
		ll mi=(l+r)>>1;
		if(x[mi]<=y){
			l=mi+1;
		}
		else{
			r=mi;
		}
	}
	return l-1;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	} 
	a[0]=a[n+1]=1e17;
	for(int i=1;i<=n;i++){
		cin>>x[i];
	} 
	x[n+1]=1e17;
	x[0]=-1e17;
	for(int i=1;i<=q;i++){
		ll b,y,ti;
		cin>>b>>y>>ti;
		ll l=1,r,t1;
		l=qx(y);
		r=l+1;
		t1=x[r]-y;
		while(t1<=ti&&(a[r]<=b||a[l]<=b)){
			while(t1<=ti&&a[r]<=b){
				b+=a[r];
				t1+=x[r+1]-x[r];
				r++;
			}
			t1+=x[r]-x[l];
			while(t1<=ti&&a[l]<=b){
				b+=a[l];
				t1+=a[l]-a[l-1];
				l--;
			}
			t1+=x[r]-x[l];
		}
		cout<<b<<" ";
	}
	cout<<"\n"; 
}
ll sum[500005],sum1[500005];
ll q1(ll y){
	ll l=0,r=n;
	while(l<r){
		ll mi=(l+r)>>1;
		if(sum1[mi]<=y){
			l=mi+1;
		}
		else{
			r=mi;
		}
	}
	return l-1;
}
ll qx1(ll y){
	ll l=0,r=n+1;
	while(l<r){
		ll mi=(l+r)>>1;
		if(x[mi]<y){
			l=mi+1;
		}
		else{
			r=mi;
		}
	}
	return l;
}
void solve1(){
	sum[0]=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	} 
	a[0]=a[n+1]=1e17;
	for(int i=1;i<=n;i++){
		cin>>x[i];
	} 
	x[n+1]=1e17;
	x[0]=-1e17;
	for(int i=n+1;i>=1;i--){
		sum1[i]=a[i]-sum[i-1];
	}
	sum1[0]=0;
	for(int i=1;i<=n;i++){
		sum1[i]=max(sum1[i],sum1[i-1]); 
	}
	for(int i=1;i<=q;i++){
		ll b,y,ti;
		cin>>b>>y>>ti;
		cout<<b+sum[min(q1(b),qx(y+ti))]<<" ";
	}
	cout<<"\n";
}
void solve2(){
	sum[0]=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	} 
	a[0]=a[n+1]=1e17;
	for(int i=1;i<=n;i++){
		cin>>x[i];
	} 
	x[n+1]=1e17;
	x[0]=-1e17;
	for(int i=1;i<=q;i++){
		ll b,y,ti;
		cin>>b>>y>>ti;
		ll l=1,r,t1;
		l=qx(y);
		r=l+1;
		t1=x[r]-y;
		while(t1<=ti&&(a[r]<=b||a[l]<=b)){
			while(t1<=ti&&a[r]<=b){
				b+=a[r];
				t1+=x[r+1]-x[r];
				if(b>=30&&t1<=ti){
					b+=sum[qx(x[r+1]+ti-t1)]-sum[r];
					t1=ti+1;
					break;
				}
				r++;
			}
			t1+=x[r]-x[l];
			while(t1<=ti&&a[l]<=b){
				b+=a[l];
				t1+=x[l]-x[l-1];
				if(b>=30&&t1<=ti){
					b+=sum[l-1]-sum[max(qx1(x[l-1]-ti+t1)-1LL,0LL)];
					t1=ti+1;
					break;
				}
				l--;
			}
			t1+=x[r]-x[l];
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		if((c>=10&&c<=12)||c==3){
			solve2();
		}
		else if(c>=15&&c<=17){
			solve1();
		}
		else{
			solve();
		}
	}
	return 0;
}
