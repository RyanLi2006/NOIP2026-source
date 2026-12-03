#include<iostream>
#define INF 1145141919
#define N 500010
using namespace std;
int n,q,b[N],gol[N][19],gor[N][19],lg[N];
long long sum[N],num,k;
int askl(const int now){
	register int x=0,r=n;
	while(x<r){
		const int mid=((x+r+1)>>1);
		if(b[mid]<=now){
			x=mid;
		}
		else{
			r=mid-1;
		}
	}
	if(x==0){
		return -INF;
	}
	for(register int i=18;i>=0;--i){
		const int tt=(1<<i),j=x-tt;
		if(j>=0&&b[j+1]+num>=now&&k>=gol[x][i]){
			k+=sum[x]-sum[j];
			x=j;
		}
	}
	num=num-now+b[x];
	return b[x];
}//the farest which cannot to
int askr(const int now){
	register int l=1,x=n+1;
	while(l<x){
		const int mid=((l+x)>>1);
		if(b[mid]>=now){
			x=mid;
		}
		else{
			l=mid+1;
		}
	}
	if(x==n+1){
		return INF;
	}
	for(register int i=18;i>=0;--i){
		const int tt=(1<<i),j=x+tt-1;
		if(j<=n&&b[j]-num<=now&&k>=gor[x][i]){
			k+=sum[j]-sum[x-1];
			x=j+1;
		}
	}
	num=num-b[x]+now;
	return b[x];
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("1.in","r",stdin);
//	freopen("1.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t;
	cin>>t>>t;
	while(t--){
		cin>>n>>q;
		for(register int i=1;i<=n;++i){
			cin>>sum[i];
			gol[i][0]=sum[i];
			gor[i][0]=sum[i];
			sum[i]+=sum[i-1];
		}
		sum[n+1]=sum[n];
		for(int i=1;i<=n;++i){
			cin>>b[i];
		}
		b[n+1]=INF;
		b[0]=-INF;
		for(register int k=1;k<19;++k){
			for(register int i=1;i<=n;++i){
				const int tt=(1<<k);
				if(i>=tt){
					const int j=i-(tt>>1);
					gol[i][k]=max((long long)gol[i][k-1],gol[j][k-1]-sum[i]+sum[j]);
				}
				if(i+tt-1<=n){
					const int j=i+(tt>>1);
					gor[i][k]=max((long long)gor[i][k-1],gor[j][k-1]-sum[j-1]+sum[i-1]);
				}
			}
		}
		while(q--){
			register int l;
			cin>>k>>l>>num;
			register int r=l;
			while(num>=0){
//				cout<<l<<" "<<r<<endl;
				const int rt=askr(r);
				if(rt==INF||r==rt){
					break;
				}
				num=num-rt+l;
				if(num<0){
					break;
				}
				const int lt=askl(l);
				if(lt==-INF||l==lt){
					break;
				}
				num=num-rt+lt;
				r=rt;
				l=lt;
			}
			cout<<k<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9

*/
