#include<iostream>
using namespace std;
int op,T,n,q,l,r,ls,lg[500010];
long long s[500010],st1[500010][21],st2[500010][21],at,t,a[500010],y,x[500010];
void init(){
	for(int i=1;i<=20;i++){
		for(int j=1;j<=n;j++){
			st1[j][i]=st1[j][i-1];
			st2[j][i]=st2[j][i-1];
			if(j+(1<<(i-1))<=n){
				st1[j][i]=max(st1[j][i],st1[j+(1<<(i-1))][i-1]);
				st2[j][i]=max(st2[j][i],st2[j+(1<<(i-1))][i-1]);
			}
			//printf("%d ",st1[j][i]);
		}
		//printf("\n");
	}
}
int erfen1(int num){
	int l=1,r=n,mid;
	if(x[1]>num){
		return 0;
	}
	while(l<r){
		mid=(l+r+1)>>1;
		if(x[mid]<num){
			l=mid;
		}
		else{
			r=mid-1;
		}
	}
	return l;
}
long long ask1(int l,int r){
	return max(st1[l][lg[r-l+1]],st1[r-(1<<lg[r-l+1])+1][lg[r-l+1]]);
}
long long ask2(int l,int r){
	return max(st2[l][lg[r-l+1]],st2[r-(1<<lg[r-l+1])+1][lg[r-l+1]]);
}
int erfen2(long long num1,long long num2,int ls){
	int l=ls,r=n,mid;
	if(l>r || x[ls]-y>num2){
		//printf("%d %d %d %d %d\n",l,r,x[ls],y,num2);
		return -2;
	}
	if(ask1(ls,ls)>num1){
		return l-1;
	}
	while(l<r){
		mid=(l+r+1)>>1;
		//printf("%d %d:%d %d %d %d %d\n",ls,mid,ask1(ls,mid),num1,x[mid],y,num2);
		if(ask1(ls,mid)<=num1 && x[mid]-y<=num2){
			l=mid;
		}
		else{
			r=mid-1;
		}
	}
	return l;
}
int erfen3(long long num1,long long num2,int rs){
	int l=1,r=rs,mid;
	if(r<l || y-x[r]>num2){
		return -2;
	}
	if(ask2(r,r)>num1){
		return r+1;
	}
	while(l<r){
		mid=(l+r)>>1;
		if(ask2(mid,rs)<=num1 && y-x[mid]<=num2){
			r=mid;
		}
		else{
			l=mid+1;
		}
	}
	return r;
}
bool flag=1;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> op >> T;
	for(int z=1;z<=T;z++){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			lg[i]=lg[i-1];
			if((1<<(lg[i]+1))==i){
				lg[i]++;
			}
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
			st1[i][0]=a[i]-s[i-1];
			st2[i][0]=a[i]+s[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		init();
		while(q--){
			scanf("%lld%lld%lld",&at,&y,&t);
			l=erfen1(y);
			r=l+1;
			//printf("%d %d\n",l,r);
			while(t!=0){
				flag=1;
				ls=erfen2(at-s[r-1],t,r);
				//printf("%d %d %d\n",r,ls,flag);
				if(ls==-2){
					break;
				}
				t-=x[ls+1]-y;
				at+=s[ls]-s[r-1];
				y=x[ls+1];
				if(ls+1!=r){
					flag=0;
				}
				if(ls+1>n){
					break;
				}
				r=ls+1;
				ls=erfen3(at+s[l],t,l);
				//printf("%d %d %d\n",l,ls,flag);
				if(ls==-2){
					break;
				}
				if(ls-1!=l){
					flag=0;
				}
				//printf("%d %d %d\n",l,ls,flag);
				t-=y-x[ls-1];
				at+=s[l]-s[ls-1];
				y=x[ls-1];
				if(ls-1<1){
					break;
				}
				l=ls-1;
				//printf("%d %d %d\n",l,ls,flag);
				if(flag){
					break;
				}
			}
			printf("%lld ",at);
		}
		printf("\n");
	}
	return 0;
}
/*
3 6
30 30 2
-3 -1 1
2 -2 3
2 -2 4
2 -2 1000
2 -2 1001
2 -2 2147483647
2 -2 2147483648
*/