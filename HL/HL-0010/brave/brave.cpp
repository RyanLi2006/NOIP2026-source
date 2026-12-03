#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=6e5+5;
ll a[N],X[N],S[N];
ll n,q,b,y,r;
struct kkk{
	ll L,R;
}node[N];
struct ppp{
	ll bb,yy,rr,num,ans;
}qst[N];
bool cmp1(ppp x,ppp y){
	if(x.bb==y.bb)
		return x.yy<y.yy;
	return x.bb<y.bb;
}
bool cmp2(ppp x,ppp y){
	return x.num<y.num;
}
inline void build(){
	for(int i=1;i<=n;i++){
		node[i].L=i-1;
		node[i].R=i+1;
	}
}
inline bool move(bool tn,int &x){
	if(!tn){
		if(X[node[x].R]-X[x]<=r){
			r-=X[node[x].R]-X[x];
			x=node[x].R;
			if(x==n+1)
				return 0;
		}
		else return 0;
	}
	else{
		if(X[x]-X[node[x].L]<=r){
			r-=X[x]-X[node[x].L];
			x=node[x].L;
			if(x==0)
				return 0;
		}
		else return 0;
	}
	return 1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	if(15<=c&&c<=17){
		while(T--){
			scanf("%lld%lld",&n,&q);
			for(int i=1;i<=n;i++)
				scanf("%lld",&a[i]);
			for(int i=1;i<=n;i++){
				scanf("%lld",&X[i]);
				S[i]=S[i-1]+a[i];
			}
			for(int i=1;i<=q;i++){
				scanf("%lld%lld%lld",&qst[i].bb,&qst[i].yy,&qst[i].rr);
				qst[i].num=i;
			}
			sort(qst+1,qst+1+q,cmp1);

			b=qst[1].bb,y=qst[1].yy,r=qst[1].rr;
			int x=lower_bound(X+1,X+1+n,y)-X;
//			cout<<"!!!"<<r<<endl;
			r-=(X[x]-y);
//			cout<<"!!!"<<r<<endl;

			if(r<0||x>n){}
			else while(1){
				if(b>=a[x]){
					b+=a[x];
					if(X[x+1]-X[x]<=r){
						r-=X[x+1]-X[x];
						x++;
						if(x==n+1) break;
					}
					else break;
				}
				else break;
			}
			qst[1].ans=b; int px=x;
//			cout<<"!!!!"<<px<<endl;

			for(int i=2;i<=q;i++){
				b=qst[i].bb,y=qst[i].yy,r=qst[i].rr;
				x=upper_bound(X+1,X+1+n,y+r)-X-1;
//				cout<<"!!!!"<<x<<endl;
				if(x>px){
					x=px; b+=S[x-1];
					r-=(X[x]-y);
					if(r<0||x>n){}
					else while(1){
						if(b>=a[x]){
							b+=a[x];
							if(X[x+1]-X[x]<=r){
								r-=X[x+1]-X[x];
								x++;
								if(x==n+1) break;
							}
							else break;
						}
						else break;
					}
					qst[i].ans=b; px=x;
				}
				else{
					qst[i].ans=qst[i].bb+S[x];
				}
			}
			sort(qst+1,qst+1+q,cmp2);
			for(int i=1;i<=q;i++)
				printf("%lld ",qst[i].ans);
			printf("\n");
		}
	}
	else{
		while(T--){
			scanf("%lld%lld",&n,&q);
			for(int i=1;i<=n;i++)
				scanf("%lld",&a[i]);
			for(int i=1;i<=n;i++)
				scanf("%lld",&X[i]);
			while(q--){
				scanf("%lld%lld%lld",&b,&y,&r);
				build();
				int x=lower_bound(X+1,X+1+n,y)-X;
//				cout<<"!!!!"<<x<<endl;
				r-=(X[x]-y);
				if(r<0||x>n){
					printf("%lld ",b);
					continue;
				}
				int llas=0,las=0;
				bool tn=0;
				while(1){
					if(b>=a[x]){
						b+=a[x];
						node[node[x].R].L=node[x].L;
						node[node[x].L].R=node[x].R;
						if(!move(tn,x)) break;
					}
					else{
						if(x==llas) break;
						llas=las; las=x; tn=!tn;
						if(!move(tn,x)) break;
					}
	//				cout<<"!!!"<<X[x]<<" "<<r<<endl;
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
	}
	return 0;
}
