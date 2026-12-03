#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+10;
typedef pair<long long,long long> pr;
inline long long read(){
	char c = getchar();
	int f = 1;
	long long ret = 0;
	if(c=='-'){
		f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret = ret*10+(c-'0');
		c=getchar();
	}
	return f*ret;
}
inline void write(long long k){
	if(k<0){
		putchar('-');
		k*=-1;
	}
	if(k>9){
		write(k/10);
		putchar(char('0'+k%10));
	}else{
		putchar(char('0'+k));
	}
}
long long x[N];
long long a[N];
int nxt[3];
//for 15->17
long long sum[N];
vector<pr> gap;//the first point where gap is k, meaning b<k will stop there
int len_gap = 0;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,T;
	c=read();
	T=read();
	while(T--){
		long long n,q;
		n=read();
		q=read();
		for(int i = 1;i <= n;i++){
			a[i]=read();
		}
		for(int i = 1;i <= n;i++){
			x[i]=read();
		}
		if(c<15||c>17){
			long long b,y,r;
			while(q--){
				b=read();
				y=read();
				r=read();
				if(y>x[n]){
					write(b);
					if(q!=0) putchar(' ');
					continue;
				}
				nxt[1] = upper_bound(x+1,x+n+1,y)-x;
				nxt[0] = nxt[1]-1;
				int d = 1;
				long long cnt=0;
				while(nxt[d]<=n&&nxt[d]>=1&&cnt<=r&&(b>=a[nxt[0]]||b>=a[nxt[1]])){
					int tx = nxt[d];
					if(b>=a[tx]){
						if(cnt+1ll*abs(y-x[tx])<=r){
							b+=a[tx];
							if(d==1) nxt[d]++;
							if(d==0) nxt[d]--;
							cnt+=abs(y-x[tx]);
							y=x[tx];
						}else{
							break;
						}
					}else if(b<a[tx]){
						cnt+=abs(y-x[tx]);
						y=x[tx];
						d=(d+1)%2;
					}
				}
				write(b);
				if(q!=0) putchar(' ');
			}
			putchar('\n');
		}else if(c>=15&&c<=17){
			sum[0]=0;
			gap.clear();
			len_gap=0;
			for(int i = 1;i <= n;i++){
				if(a[i]>sum[i-1]){
					long long k_gap = a[i]-sum[i-1];
					if(len_gap==0||gap[len_gap-1].first<k_gap){
						gap.push_back({k_gap,i});
						len_gap++;
					}
				}
				sum[i]=sum[i-1]+a[i];
			}
			long long b,y,t;
			while(q--){
				b=read();
				y=read();
				t=read();
				int l = 0,r = len_gap-1;
				while(l<=r){
					int mid = (l+r)>>1;
					if(gap[mid].first<=b){
						l=mid+1;
					}else{
						r=mid-1;
					}
				}//ans = l
				if(l>=len_gap){
					l=n+1;
				}else{
					l=gap[l].second;
				}
				long long far = min(y+t,1ll*(l==n+1?2147483647:x[l]-1));
				if(far==y+t){
					int farx = upper_bound(x+1,x+n+1,far)-x-1;
					write(b+sum[farx]);
					if(q!=0) putchar(' ');
				}else{
					write(b+sum[l-1]);
					if(q!=0) putchar(' ');
				}
			}
			putchar('\n');
		}
	}
	return 0;
}