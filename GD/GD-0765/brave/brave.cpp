#include<bits/stdc++.h>
using namespace std;
int C,T,n,q,y;
long long b,r;
vector<long long> a;
vector<int> x;
vector<int> h;
int in(){
	int f=1,ans=0;
	char c=getchar();
	while(!isdigit(c)){
		if(c==45)
			f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		ans=ans*10+c-48;
		c=getchar();
	}
	return f*ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=in(),T=in();
	int t;bool rgt;
	int lt,rt;
	while(T--){
		n=in(),q=in();
 		for(int i=0;i<n;++i)
			a.push_back(in());
		for(int i=0;i<n;++i)
			x.push_back(in());//bool fir=1;
		while(q--){
			b=in(),y=in();cin>>r;rgt=1;
			t=lower_bound(x.begin(),x.end(),y)-x.begin();
			if(t>=n){
				printf("%lld ",b);
//				if(fir){
//					printf("%lld",b);
//					fir=0;
//				}
//				else
//					printf(" %lld",b);
				continue;
			}
			lt=t-1,rt=t,r-=x[t]-y;
			if(r>=0){
				if(b>=a[t]){
					b+=a[t];
					++rt;
				}
				else
					rgt=0;
			}
			while(r>0){
				if(lt>=0&&rt<n&&b<a[rt]&&b<a[lt])
					break;
				if(rgt){
					if(rt<n){
						r-=x[rt]-x[t];
						if(r>=0){
							t=rt;
							if(b>=a[rt]){
								b+=a[rt];
								++rt;
							}
							else
								rgt=0;
						}
					}
					else
						break;
				}
				else{
					if(lt>=0){
						r-=x[t]-x[lt];
						if(r>=0){
							t=lt;
							if(b>=a[lt]){
								b+=a[lt];
								--lt;
							}
							else
								rgt=1;
						}
					}
					else
						break;
				}
			}
			printf("%lld ",b);
//			if(fir){
//				printf("%lld",b);
//				fir=0;
//			}
//			else
//				printf(" %lld",b);
		}
		putchar(10);
		a.clear();
		x.clear();
		h.clear();
	}
	return 0;
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

*/
