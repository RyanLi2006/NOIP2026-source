#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long arr[105][2],frt=0,ys[200005],yst=0;
long long mygcd(long long a,long long b){
	if(a==0) return b;
	return mygcd(b%a,a);
}
long long mylcm(long long a,long long b){
	if(a>b) swap(a,b);
	return a*b/mygcd(a,b);
}
void dc(long long xb,long long res){
	if(xb==frt+1){
		ys[++yst]=res;
		return;
	}
	dc(xb+1,res);
	for(long long i=0;i<=arr[xb][1];i++){
		res*=arr[xb][0];
		dc(xb+1,res);
	}
	return;
}
void prm(long long p){
	for(long long i=2;i*i<=p;i++){
		while(p%i==0){
			if(arr[frt][0]!=i){
				arr[++frt][0]=i;
			}
			arr[frt][1]++;
			p/=i;
		}
	}
	if(p!=1){
		arr[++frt][0]=p;
		arr[frt][1]=1;
	}
	dc(1,1);
	sort(ys+1,ys+1+yst);
	return;
}
void solve(long long a,long long b){
	for(long long i=1;i<=frt;i++){
		arr[i][0]=arr[i][1]=0;
	}
	for(long long i=1;i<=yst;i++){
		ys[i]=0;
	}
	frt=0;
	yst=0;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	long long p=b-a,tg=0;
	if(p<=a){
		if(a%p==0){
			cout<<mylcm(a,b)<<'\n';
		}else{
			long long tp=(a/p+1)*p-a;
			a+=tp;
			b+=tp;
			cout<<mylcm(a,b)<<'\n';
		}
		return;
	}else{
		prm(p);
		for(long long i=1;i<=yst;i++){
			if(ys[i]>=a){
				tg=ys[i];
				break;
			}
		}
		long long tp=tg-a;
		a+=tp;
		b+=tp;
		cout<<b<<'\n';
	}
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.myout","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		solve(a,b);
	}
	return 0;
}

