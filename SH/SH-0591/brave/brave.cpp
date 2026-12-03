#include<iostream>
int a[500001],x[500001];
long long s[500001];
struct node{
	int num,id;
}aa[500001];
long long solve1(long long b,long long y,long long r,int n){
	long long L=0,R=n-1;
	while(L<R){
		int mid=(L+R)/2;
		if(x[mid]<=y)L=mid+1;
		else R=mid;
	}
	if(x[L]<=y)return b;
	r-=(x[L]-y);
	y=L;
	if(r<0)return b;
	bool f=true;
	if(b<a[y])f=false;
	else b+=a[y];
	while(r>=0){
		if(f){
			if(y==n-1)break;
			r-=(x[y+1]-x[y]);
			y++;
		}
		else{
			if(y==0)break;
			r-=(x[y]-x[y-1]);
			y--;
		}
		if(r<0)break;
		if(b<a[y])f=false;
		else if(y<L||R<y){
			b+=a[y];
			L=std::min(L,y);
			R=std::max(R,y);
		}
	}
	return b;
}
long long solve2(long long b,long long y,long long r,int n,int j){
	int L=0,R=n-1;
	while(L<R){
		int mid=(L+R)/2;
		if(x[mid]<=r+y)L=mid+1;
		else R=mid;
	}
	if(x[L]>r+y)return b;
	int k=L;
	L=0,R=j-1;
	while(L<R){
		int mid=(L+R)/2;
		if(aa[mid].id<k)L=mid+1;
		else R=mid;
	}
	for(int i=0;i<=L;i++){
		if(aa[i].num>b+s[aa[i].id-1]){
			k=std::min(k,aa[i].id-1);
			break;
		}
	}
	return s[k]+b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	std::cin>>c>>t;
	while(t--){
		int n,q;
		std::cin>>n>>q;
		int j=0;
		for(int i=0;i<n;i++){
			std::cin>>a[i];
			if(j==0)
				aa[j].num=a[i],aa[j++].id=i;
			else if(a[i]>aa[j-1].num)
				aa[j].num=a[i],aa[j++].id=i;
		}
		for(int i=0;i<n;i++)std::cin>>x[i];
		s[0]=a[0];
		for(int i=1;i<n;i++)s[i]=s[i-1]+a[i];
		while(q--){
			long long b,y,r;
			std::cin>>b>>y>>r;
			if(r<=1000)std::cout<<solve1(b,y,r,n)<<" ";
			else if(y<x[0])std::cout<<solve2(b,y,r,n,j)<<" ";
			else std::cout<<solve1(b,y,r,n)<<" ";
		}
		std::cout<<"\n";
	}
}
