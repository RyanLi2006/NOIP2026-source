#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long a[500001],x[500001];
long long sumr[500001][20],minr[500001][20],suml[500001][20],minl[500001][20];
long long jr(int o,int p,long long b,long long y,long long r);
long long jl(int o,int p,long long b,long long y,long long r);
long long jr(int o,int p,long long b,long long y,long long r){
	//cout<<"jr"<<" "<<o<<" "<<p<<" "<<b<<" "<<y<<" "<<r<<endl; 
	int pp=p;long long bp=b;
	for(int j=19;j>=0;j--){
		if(pp+(1<<j)-1>n)continue;
		if(bp>=minr[pp][j]){
			bp+=sumr[pp][j];
			pp+=(1<<j);
		}
	}
	if(pp==n+1||x[pp]-y>r){
		for(int j=19;j>=0;j--){
			if(p+(1<<j)-1>n)continue;
			if(x[p+(1<<j)-1]-y<=r){
				r-=x[p+(1<<j)-1]-y;
				y=x[p+(1<<j)-1];
				b+=sumr[p][j];
				p=p+(1<<j)-1;
				if(p<n&&x[p+1]-y<=r)r-=x[p+1]-y,y=x[p+1],p++;
				else break;
			}
		}
		return b;
	}
	return jl(pp,o,bp,x[pp],r-(x[pp]-y));
}
long long jl(int o,int p,long long b,long long y,long long r){
	//cout<<"jl"<<" "<<o<<" "<<p<<" "<<b<<" "<<y<<" "<<r<<endl; 
	int pp=p;long long bp=b;
	for(int j=19;j>=0;j--){
		if(pp-(1<<j)+1<1)continue;
		if(bp>=minl[pp][j]){
			bp+=suml[pp][j];
			pp-=(1<<j);
		}
	}
	if(pp==0||y-x[pp]>r){
		for(int j=19;j>=0;j--){
			if(p-(1<<j)+1<1)continue;
			if(y-x[p-(1<<j)+1]<=r){
				r-=y-x[p-(1<<j)+1];
				y=x[p-(1<<j)+1];
				b+=suml[p][j];
				p=p-(1<<j)+1;
				if(p>1&&y-x[p-1]<=r)r-=y-x[p-1],y=x[p-1],p--;
				else break;
			}
		}
		return b;
	}
	if(bp<=b)return bp;
	return jr(pp,o,bp,x[pp],r-(y-x[pp]));
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=n;i++)sumr[i][0]=a[i],minr[i][0]=a[i];
		for(int j=1;j<=19;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				minr[i][j]=max(minr[i][j-1],minr[i+(1<<(j-1))][j-1]-sumr[i][j-1]);
				sumr[i][j]=sumr[i][j-1]+sumr[i+(1<<(j-1))][j-1]; 
			}
		}
		for(int i=1;i<=n;i++)suml[i][0]=a[i],minl[i][0]=a[i];
		for(int j=1;j<=19;j++){
			for(int i=n;i-(1<<j)+1>=1;i--){
				minl[i][j]=max(minl[i][j-1],minl[i-(1<<(j-1))][j-1]-suml[i][j-1]);
				suml[i][j]=suml[i][j-1]+suml[i-(1<<(j-1))][j-1];
			}
		}
		while(q--){
			long long b,y,r;scanf("%lld %lld %lld",&b,&y,&r);
			if(y>x[n]){
				printf("%lld",b);
				if(q!=0)printf(" ");
				continue; 
			}
			int lp=1,rp=n;
			while(lp<rp){
				int mid=(lp+rp)/2;
				if(x[mid]<y)lp=mid+1;
				else rp=mid;
			}
			printf("%lld",jr(lp-1,lp,b,y,r));
			if(q!=0)printf(" ");
		}
		printf("\n");
	}
	return 0;
}

