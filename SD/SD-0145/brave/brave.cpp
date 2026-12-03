#include<iostream>
#include<cstdio>
#include<numeric>
#include<cmath>
#include<algorithm>
using namespace std;
int c,t,n,q;
int a[500005];
long long s[500005];
long long rs[500005];
long long st[19][500005];
long long rst[19][500005];
int x[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	ios_base::sync_with_stdio(0);
//	cin.tie(0);
	scanf("%d%d",&c,&t);
	while(t--){
        scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",a+i);
			s[i]=s[i-1]+a[i];
			st[0][i]=s[i]-s[i-1]-s[i-1];
		}
        for(int i=1;i<=__lg(n);i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
			}
		}
		for(int i=1;i<=n;i++){
			scanf("%d",x+i);
		}
		for(int i=1;i<=n;i++){
			rs[i]=rs[i-1]+a[n-i+1];
		}
		for(int i=1;i<=n;i++){
			rst[0][i]=rs[i]-rs[i-1]-rs[i-1];
		}
		for(int i=1;i<=__lg(n);i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				rst[i][j]=max(rst[i-1][j],rst[i-1][j+(1<<(i-1))]);
			}
		}
		for(int i=1;i<=q;i++){
			int b,y;long long r;
			scanf("%d%d%lld",&b,&y,&r);
			int op=1;
			int lpos=lower_bound(x+1,x+n+1,y)-x-1;
			int rpos=lpos+1;
			if(lpos==n){
			    printf("%d ",b);
				continue;
			}
			bool init=1;
			if(lpos==0){
				long long key=b;
				if(st[0][1]>key||y+r<x[1]){
					printf("%d ",b);
					continue;
				}
				int fina=rpos,now=rpos+1;
				for(int i=18;i>=0;i--){
					if(now+(1<<i)-1<=n&&st[i][now]<=key){
						fina=now+(1<<i)-1;
						now=fina+1;
					}
				}
				if(x[fina]-y>r){
					fina=upper_bound(x+1,x+n+1,y+r)-x-1;
				}
//				cerr<<fina<<"???\n";
                printf("%lld ",s[fina]+b);
				continue;
			}
			else r+=y-x[lpos];
//			cerr<<"???"<<lpos<<'\t'<<rpos<<'\n';
			while(r>0){
//				cerr<<":"<<r<<'\n';
				if(op==1){
					long long key=b-s[lpos];
					if(st[0][rpos]>key){
//						cerr<<"A"<<'\t'<<b<<'\t'<<r<<'\n';;
						if(!init){
                            break;
						}
						else{
							init=0;
							op=-op;
							r-=x[rpos]-x[lpos];
							continue;
						}
					}
					init=0;
					int fina=rpos,now=rpos+1;
					for(int i=18;i>=0;i--){
//						cerr<<now<<'\t'<<'\t'<<i<<'\n';
//						if(now+(1<<i)-1<=n){
//							cerr<<st[i][now]<<'\t'<<key<<'\n';
//						}
						if(now+(1<<i)-1<=n&&st[i][now]<=key){
							fina=now+(1<<i)-1;
							now=fina+1;
						}
					}
					if(x[fina]-x[lpos]>r){
						fina=upper_bound(x+1,x+n+1,x[lpos]+r)-x-1;
                        if(fina>=rpos)rpos=fina+1;
                        break;
					}
//					cerr<<r<<'\t';
//					cerr<<fina<<'\t'<<now<<'\n';
//					cerr<<";;;"<<lpos<<'\t'<<rpos<<'\n';
					else if(fina!=n){
						rpos=fina+1;
						r-=x[rpos]-x[lpos];
						op=-op;
					}
					else{
                        rpos=n+1;
                        break;
					}
				}
				else{
					long long key=b-rs[n-rpos+1];
//					cerr<<n-rpos+1<<'\t';
//					cerr<<rst[0][n-lpos+1]<<'\t'<<b<<'\t'<<rs[n-rpos+1]<<'\n';
					if(rst[0][n-lpos+1]>key){
//						cerr<<"B"<<"???\n";
						break;
					}
					int fina=n-lpos+1,now=fina+1;
//					cerr<<lpos<<'\n';
					for(int i=18;i>=0;i--){
//						cerr<<i<<'\n';
//						if(now+(1<<i)-1<=n){
//							cerr<<now<<'\t'<<i<<'\t';
//							cerr<<"::"<<rst[i][now]<<'\t'<<key<<'\n';
//						}
						if(now+(1<<i)-1<=n&&rst[i][now]<=key){
							fina=now+(1<<i)-1;
							now=fina+1;
						}
					}
//					cerr<<n-fina+1<<'\n';
					if(x[rpos]-x[n-fina+1]>r){
						fina=n-(lower_bound(x+1,x+n+1,x[rpos]-r)-x)+1;
                        if(fina>=n-lpos+1)lpos=(n-fina+1)-1;
                        break;
					}
//					cerr<<n-fina+1<<'\n';
//					cerr<<"!!!"<<lpos<<'\t'<<rpos<<'\n';
					else if(fina!=n){
						lpos=(n-fina+1)-1;
						r-=x[rpos]-x[lpos];
						op=-op;
					}
					else{
                        lpos=0;
                        break;
					}
				}
			}
			printf("%lld ",s[rpos-1]-s[lpos]+b);
//			cerr<<'\t'<<lpos<<'\t'<<rpos<<'\n';
		}
		putchar('\n');
	}
	return 0;
}

