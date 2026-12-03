#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ui=unsigned;

int a[200001];
int p[200001];

ll c,t;
ll n,q;
ll b,y,k;
ll r,l,d;

inline int sc(int num,int l,int r){
	if(l==r)return l;
	int md=(l+r)/2;
	if(p[md+1]>num)return sc(num,l,md);
	else return sc(num,md+1,r);
	
	/*while(l!=r){
		int md=(l+r)/2;
		if(p[md+1]>num)r=md;
		else l=md+1;
	}
	return l;*/
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%ld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%ld",&p[i]);
		//cout<<"\nnew n="<<n<<'\n';
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&k);
			l=sc(y,0,n);
			//cout<<"start from"<<l<<'\n';
			//cout<<"pos="<<y<<'\n';
			r=l+1;
			d=1;
			while(k>0){
				if(d){
					if(r>n)break;
					k-=(p[r]-y);
					if(k<0)break;
					y=p[r];
					//cout<<"fight with"<<r<<",pos="<<y<<",last time="<<k<<'\n';
					if(b<a[r])d=!d;
					else b+=a[r++];
					//d=!d;
				}
				else{
					if(l<1)break;
					k-=(y-p[l]);
					if(k<0)break;
					y=p[l];
					//cout<<"fight with"<<l<<",pos="<<y<<",last time="<<k<<'\n';
					if(b<a[l])d=!d;
					else b+=a[l--];
					//d=!d;
				}
				if(b<a[l]&&b<a[r])break;
			}
			//cout<<b<<' ';
			printf("%lld ",b);
		}
		printf("\n");
	}
	
	return 0; 
}
