#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 600005;
ll las,c,T,n,q,a[N],x[N],sta[N*2],top,lm[N*2],rm[N*2],ans[N];
ll qian[N*2],hou[N*2],fir=1e9,suf;
bool bz[N*2];
struct lin{
	ll opt,id,val,x,r;
	bool operator<(const lin & k)const{
		return x < k.x;
	}
}b[N*2];
inline ll read(){
	ll z = 0;bool y = 0;
	char ch = getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')y=1;ch=getchar();}
	while(ch>='0'&&ch<='9')z=z*10+(ch-'0'),ch=getchar();
	return (y)?-z:z;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cout.tie(0);
	c = read(),T = read();
	while(T--){
		n = read(),q = read();
		for (int i = 1;i <= n + q;i++){
			lm[i] = rm[i] = qian[i] = hou[i] = bz[i] = 0;
		}
		for (int i = 1;i <= n;i++)b[i].val = read(),b[i].opt = 0;
		for (int i = 1;i <= n;i++)b[i].x = read();
		fir = b[1].x,suf = b[n].x;
		for (int i = 1;i <= q;i++){
			b[i+n].val=read(),b[n+i].x = read(),b[n+i].r = read();
			b[n+i].opt = 1;
			b[i].id = i;
		}
		sort(b + 1,b + n + q + 1);
		ll cnt = n + q;
		top = 0;
		for (int i = 1;i <= cnt;i++){
			if (b[i].x == fir)fir = i;
			else if (b[i].x == suf)suf == i;
			qian[i] = qian[i - 1];
			if (b[i].opt == 1){
				ll nopt = 0;
				while(top && b[sta[top]].val < b[i].val)top--,nopt++;
				lm[i] = sta[top];
				top+=nopt;
				continue;
			}
			qian[i]+=b[i].val;
			while(top && b[sta[top]].val < b[i].val)top--;
			lm[i] = sta[top];
			sta[++top] = i;
		}
		top = 0;
		for (int i = cnt;i;i--){
			hou[i] = hou[i + 1];
			if (b[i].opt == 1){
				ll nopt = 0;
				while(top && b[sta[top]].val < b[i].val)top--,nopt++;
				rm[i] = sta[top];
				top+=nopt;
				continue;
			}
			hou[i]+=b[i].val;
			while(top && b[sta[top]].val < b[i].val)top--;
			rm[i] = sta[top];
			sta[++top] = i;
		}
		n = cnt;
		for (int i = 1;i <= n;i++){
			if (b[i].opt == 0)continue;
			ll sum = b[i].val,sumr = 0,nl = i,nr = i,nw = i;
			bool tp = 1;
			while(nr <= suf && nl >= fir && sumr <= b[i].r){
				if (nl <= fir && nr >= suf){
					ans[b[i].id]=sum;
					continue;
				}
				if (tp){
					ll las = rm[nw];
					if (las == 0)las = suf;
					if (b[las].x - b[nw].x >= b[i].r - sumr){
						for (int j = nw + 1;j <= las;j++){
							if (b[j].x - b[nw].x <= b[i].r - sumr){
								nr = nw;
								if (b[j].opt == 0)sum += b[j].val;
								sumr += b[j].x - b[nw].x;
								nw = j;
							}
							else if (b[j].opt == 1){
								tp = 0;
							    sumr == b[nw].x - b[nl].x;
								nw = nl; 
								break;
							}
							else{
								sumr += b[j].x - b[nw].x;
								ans[b[i].id]=sum;
								break;
							}
						}
						continue;
					}
					nr = nw;
					sum += qian[las] - qian[nw];
					sumr += b[las].x - b[nw].x;
					nw = las;
				}
				else{
					ll las = lm[nw];
					if (las == 0)las = fir;
					if (b[nw].x - b[las].x >= b[i].r - sumr){
						for (int j = nw - 1;j >= las;j--){
							if (b[nw].x - b[j].x <= b[i].r - sumr){
								nl = nw;
								if (b[j].opt == 0)sum += b[j].val;
								sumr += b[j].x - b[nw].x;
								nw = j;
							}
							else if (b[j].opt == 1){
								tp = 1;
								sumr += b[nr].x - b[nw].x;
								nw = nr;
								break;
							}
							else{
								sumr += b[nw].x - b[j].x;
								ans[b[i].id]=sum;
								break;
							}
						}
						continue;
					}
					nl = nw;
					sum += hou[las] - hou[nw];
					sumr += b[nw].x - b[las].x;
					nw = las;
				}
			}
		}
		for (int i = 1;i <= q;i++)cout << ans[i] << " ";
		cout << "\n";
	}
	return 0;
}
