#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,a[500010],x[500010]; 
bool out[500010];
int binary(int X){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)>>1;
		if(x[mid]>X)r=mid;
		else l=mid+1;
		//cout<<l<<" "<<r<<" "<<mid<<"c"<<x[mid]<<endl;
	}
	return r;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)scanf("%d",&x[i]);
		for(int i=1;i<=q;i++){
			for(int j=1;j<=n;j++)out[j]=0;
			int y,face=1;
			ll b,r;
			scanf("%lld%d%lld",&b,&y,&r);
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			int pos=binary(y); 
	
			//int pos=lower_bound(x+1,x+1+n,r)-x-1;
			//cout<<pos<<endl;
			
			int sum=n,fa=-1,Ffa=-1;
			while(sum){
				
				while(out[pos]&&pos<=n&&pos>=1)pos+=face;
				
				if((pos>n&&face==1)||(pos<1&&face==-1))break;
			//	cout<<r<<"A"<<abs(x[pos]-y)<<endl;
				if(r<abs(x[pos]-y))break;
				
				r-=abs(x[pos]-y);
				y=x[pos];
				if(b>=a[pos])b+=a[pos],out[pos]=1,sum--;
				else {
				face=-face;
				pos+=face;
				if(Ffa==pos)break;
				//cout<<"****"<<pos<<endl;
				Ffa=fa,fa=pos;
				}
			//	cout<<pos<<"B"<<b<<endl;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
/*
0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
[0,45]
再见了DM小弟/kk 
*/
