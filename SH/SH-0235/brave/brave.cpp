#include<bits/stdc++.h>
using namespace std;
const int SIZE=5e5+9,INF=1e9+9;
void read(long long &x){
	x^=x;
	int f=1;
	char a=getchar();
	while('0'>a||a>'9'){
		if(a=='-')f=-1;
		a=getchar();
	}
	while('0'<=a&&a<='9'){
		x=x*10+a-'0';
		a=getchar();
	}
	x*=f;
} 

long long c,t,n,q,a[SIZE],x[SIZE];
long long b,y,next[2],d;
long long findnext(){
	long long l=1,r=n+1,mid;
	while(l<r){
		mid=(l+r)>>1;
		if(x[mid]<y)l=mid+1;
		else r=mid;
	}
	return r;
}
long long r;
bool abandon;
long long cost;
void solve2000(){
	cost=abs(x[next[d]]-y);
	y=x[next[d]];
	while(cost<=r){
		if(b>=a[next[d]]){
			abandon=0;
			b+=a[next[d]];
			if(d==1)next[d]++;
			else next[d]--;
		}
		else {
			d^=1;
			if(abandon)break;
			abandon=1;
		}
		if(next[d]==0||next[d]==n+1)break;
		cost+=abs(x[next[d]]-y);
		y=x[next[d]];		
	}
	printf("%lld ",b);
}
long long limit[SIZE],da[SIZE];
void init_c(){
	int i;
	for(i=1;i<=n;i++){
		limit[i]=max(a[i]-da[i],limit[i-1]);
		da[i]=a[i]+da[i-1];//cout<<limit[i]<<" ";
	}//cout<<endl;
}
void solvec(){
	long long temp1=upper_bound(x+1,x+1+n,y+r)-x,temp2=upper_bound(limit+1,limit+1+n,b)-limit;
	long long res=min(temp1-1,temp2-1);
	printf("%lld ",da[res]+b);
//	cout<<temp1<<" "<<temp2<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c);
	read(t);
	int i;
	while(t--){
		read(n);
		read(q);
		for(i=1;i<=n;i++)read(a[i]);
		for(i=1;i<=n;i++)read(x[i]);
		x[n+1]=INF;
		if(15<=c&&c<=17)init_c();
		while(q--){
			read(b);
			read(y);
			read(r);
			next[1]=findnext();
			next[0]=next[1]-1;
			d=1;
			if(15<=c&&c<=17)solvec();
			else solve2000();
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
