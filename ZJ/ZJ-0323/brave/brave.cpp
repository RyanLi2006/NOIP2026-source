#include<bits/stdc++.h>
using namespace std;
struct node{
	long long x,c,lo;
}z[200010][32],y[200010][32];
long long c,t,n,q,h[200010],l[200010],qi[200010],iq[200010];
inline node ma(node a,node b){
	if(a.x==b.x){
		if(a.c>b.c){
			return a;
		}
		return b;
	}
	else if(a.x<b.x){
		return a;
	}
	return b;
}
inline node mi(node a,node b){
	if(a.x==b.x){
		if(a.c>b.c){
			return a;
		}
		return b;
	}
	else if(a.x>b.x){
		return a;
	}
	return b;
}
inline bool pz(node a,int b,int w){
	if(qi[a.lo]-qi[w-1]>b){
		return 1;
	}
	return 0;
}
inline bool py(node a,int b,int w){
	if(iq[a.lo]-iq[w+1]>b){
		return 1;
	}
	return 0;
}
inline long long paz(int c,int e,int w,int b){
//	cout<<w<<" "<<c<<" "<<e<<" "<<b;
	if(c==0){
//		cout<<"asd";
		return e;
	}
	int l=(1<<c)*(e-1)+1,r=(1<<c)*e;
//	cout<<l<<r<<w<<endl;
	if(l>=w){
		if(pz(z[c-1][2*e-1],b,w)){
			return paz(c-1,2*e-1,w,b);
		}
		else{
			return paz(c-1,2*e,w,b);
		}
	}
	else if(r>=w){
		long long mi=n+1;
		if(pz(z[c-1][2*e-1],b,w)){
			mi=paz(c-1,2*e-1,w,b);
		}
		if(pz(z[c-1][2*e],b,w)){
			mi=min(mi,paz(c-1,2*e,w,b));
		}
		return mi;
	}
	else{
		return n+1;
	}
}
inline long long pay(int c,int e,int w,int b){
	if(c==0){
		return e;
	}
	int l=(1<<c)*(e-1)+1,r=(1<<c)*e;
	if(r<=w){
		if(py(y[c-1][2*e-1],b,w)){
			return pay(c+1,2*e-1,w,b);
		}
		else{
			return pay(c-1,2*e,w,b);
		}
	}
	else if(l<=w){
		long long mi=0;
		if(py(y[c-1][2*e-1],b,w)){
			mi=pay(c-1,2*e-1,w,b);
		}
		if(py(z[c-1][2*e],b,w)){
			mi=max(mi,pay(c-1,2*e,w,b));
		}
		return mi;
	}
	else{
		return 0;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		long long la=ceil(log2(n));
		for(int i=1;i<=n;++i){
			for(int j=1;j<=30;j++){
				z[i][j]={0,0,0};
				y[i][j]={2e9,0,0};
			}
			scanf("%lld",&l[i]);
			qi[i]=qi[i-1]+l[i];
			int w=1,r=i;
			if(l[i]<=qi[i-1]){
				while(w<=r){
					int mid=(w+r)>>1;
					if(qi[i-1]-qi[mid-1]>=l[i]){
						w=mid+1;
					}
					else{
						r=mid-1;
					}
				}
				z[i][0]={r,-(l[i]-qi[i-1]+qi[r-1]),i};
			}
			else{
				z[i][0]={0,l[i]-qi[i-1],i};
			}
		}
		for(int i=n;i>0;i--){
			iq[i]=iq[i+1]+l[i];
			int w=i+1,r=n;
			if(l[i]<=iq[i+1]){
				while(w<=r){
					int mid=(w+r)>>1;
					if(iq[i+1]-iq[mid+1]>=l[i]){
						r=mid-1;
						
					}
					else{
						w=mid+1;
					}
				}
				y[i][0]={w,(iq[i+1]-iq[w+1]-l[i]),i};
			}
			else{
				y[i][0]={n+1,l[i]-iq[i+1],i};
			}
		}//
		
		for(int j=1;j<=la;++j){
			for(int i=1;i<=ceil(n*1.0/(1<<i));++i){
				z[i][j]=ma(z[2*i-1][j-1],z[2*i][j-1]);
				y[i][j]=mi(y[2*i-1][j-1],y[2*i][j-1]);
			}
		}
		for(int i=1;i<=n;++i){
			scanf("%lld",&h[i]);
		}
		h[n+1]=h[n];
		h[0]=h[1];
		for(int i=1;i<=q;i++){
			long long b,y,r,ri,le,lb,no,on,f=0;
			scanf("%lld%lld%lld",&b,&y,&r);
			ri=lower_bound(h+1,h+n+1,y)-h;
//			cout<<ri<<"!";
			le=ri;
			if(h[ri]-y>r||y>l[n]){
//				cout<<"?";
				printf("%lld ",b);
				continue;
			}
			r-=h[ri]-y;
			lb=2e9;
			while(r>=0){
				no=paz(la,1,ri,b);
//				cout<<no;
//				cout<<h[no]-h[le]<<" "<<r;
				if(h[no]-h[le]>r){
//					cout<<"FSD";
					if(h[ri]-h[le]<=r){
						int ww=upper_bound(h+1,h+n+1,r+h[le])-h;
						b+=qi[ww-1]-qi[ri-1];
					}
					printf("%lld ",b);
					break;
				}
				b+=qi[no-1]-qi[ri-1];
				if(no==n+1){
					printf("%lld ",b);
					break;
				}
				ri=no;
				r-=h[ri]-h[le+(int)(!f)];
				f=1;
				//xiangzuo
				on=pay(la,1,le,b);
				if(h[ri]-h[on]>r){
					if(h[ri]-h[le]<=r){
						int ww=lower_bound(h+1,h+n+1,h[ri]-r)-h;
						b+=iq[ww]-iq[le+1];
					}
					printf("%lld ",b);
					break;
				}
				b+=iq[on+1]-iq[le+1];
				if(on==0||lb==b){
					printf("%lld ",b);
					break;
				}
				r-=h[ri]-h[le];
				le=on;
				lb=b;
			}
		}
		printf("\n");
	}
	return 0;
}//woyisiwang
