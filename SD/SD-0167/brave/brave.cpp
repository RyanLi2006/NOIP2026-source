#include<bits/stdc++.h>
using namespace std;
int c,t,q,n;
const int maxn=2e5;
long long a[maxn+5],x[maxn+5],b,r,y,v,pl,pr,w[maxn+5],tot[maxn+5];
long long get(){
	int ql=0,qr=n+1;
	while(ql<qr-1){
		int mid=(ql+qr)/2;
		if(x[mid]<y) ql=mid;
		else qr=mid;
	}
	return ql;
}
void go(){
	if(v==1) {
		r-=(x[pr]-y);
		y=x[pr];
		return ;
	}
	r-=(y-x[pl]);
	y=x[pl];
}
long long ans(){
	long long res=b;
	pl=get(),pr=pl+1;
	v=1;
	if(pr==n+1) return res;
	//cout<<pl<<' '<<pr<<endl;
	while(r>=0){
		
		if(pl==0&&v==0) return res;
		if(res<a[pl]&&res<a[pr]) return res;
		go();
		if(r<0) return res;
		if(v==1){
			if(a[pr]>res) v=1-v;
			else {
				res+=a[pr];
				pr++;
				if(pr==n+1) return res;
			}
		}
		else {
			if(a[pl]>res) v=1-v;
			else {
				res+=a[pl];
				pl--;
				if(pl==0) return res;
			}
		}
		//cout<<r<<' '<<v<<' '<<pl<<' '<<y<<endl;
		//cout<<r<<'*'<<endl;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie();
	cout.tie();
	cin>>c>>t;
	while(t--){
		//cout<<t<<endl;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			w[i]=max(w[i-1],a[i]-tot[i-1]);
			tot[i]=tot[i-1]+a[i];
		//	cout<<w[i]<<' ';
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
	//	cout<<'*';
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			//cout<<b<<' '<<y<<' '<<r<<' '<<endl;
			if(c<=9)cout<<ans()<<' ';
			else {
				int ql=0,qr=n+1;
				while(ql<qr-1){
					
					int mid=(ql+qr)/2;
					if(w[mid]<=b&&x[mid]-y<=r) ql=mid;
					else qr=mid;//cout<<(x[mid]-y)<<' '<<r<<endl;
				}
				cout<<b+tot[ql]<<' ';
			}
		}
		cout<<endl;
		//if(t==89745) break;
	}
	return 0;
}
