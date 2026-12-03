//AFO 
#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
inline int read(){ // minusable
	int r = 0;
	bool flag = false;
	char c = getchar();
	while((c < '0' || c > '9') && (c ^ '-')) c = getchar();
	if(c == '-') flag = true,c = getchar();
	while('0' <= c && c <= '9') r = (r << 1) + (r << 3) + (c ^ '0'),c = getchar();
	return flag ? -r : r;
}
inline long long readll(){ // minusable
	long long r = 0;
	bool flag = false;
	char c = getchar();
	while((c < '0' || c > '9') && (c ^ '-')) c = getchar();
	if(c == '-') flag = true,c = getchar();
	while('0' <= c && c <= '9') r = (r << 1) + (r << 3) + (c ^ '0'),c = getchar();
	return flag ? -r : r;
}
long long ans[500005];
struct e{
	int b;
	long long r;
	int id,w;
	friend inline bool operator<(const e&x,const e&y){
		return x.b < y.b;
	}
};
vector<e> o[500005];
int a[500005],x[500005];
long long sa[500005];
//vector<pair<long long,int> > lc[500005];
//vector<pair<long long,int> > rc[500005];
pair<int,long long> st[500005];
//long long stm[500005];
int sp = 0;
/*struct seg{
	int l,r;
	long long ft;
	long long dj;
	bool w;
} sg[205];*/
/*inline void ccr(){
	sp = 0;
	stm[0] = 0;
	for(int i = n;i;i--){
		long long sm = a[i];
		long long bh = 0;
		while(sp && a[st[sp].first] <= a[i]){
			bh += st[sp].second;
			sp--;
		}
		int r = sp;
		long long yy = sm + bh;
		while(1){
			if(!sp){
				rc[i].push_back({sm,n});
				break;
			}
			while(sp && r && yy >= a[st[r].first]){
				int L = 1,R = r,res = r;
				while(L <= R){
					int mid = (L + R) >> 1;
					if(yy >= a[st[mid].first]) res = mid,R = mid - 1;
					else L = mid - 1;
				}
				yy += stm[r] - stm[res - 1];
				r = res - 1; 
			}
			if(!r){
				rc[i].push_back({sm,n});
				break;
			}
			rc[i].push_back({sm,st[r].first - 1});
			sm += a[st[r].first] - yy;yy = a[st[r].first]; 
		}
		st[++sp] = {i,bh + a[i]}; 
		stm[sp] = stm[sp - 1] + bh + a[i];
	}
}
inline void ccl(){
	sp = 0;
	stm[0] = 0;
	for(int i = 1;i <= n;i++){
		long long sm = a[i];
		long long bh = 0;
		while(sp && a[st[sp].first] <= a[i]){
			bh += st[sp].second;
			sp--;
		}
		int r = sp;
		long long yy = sm + bh;
		while(1){
			if(!sp){
				lc[i].push_back({sm,1});
				break;
			}
			while(sp && r && yy >= a[st[r].first]){
				int L = 1,R = r,res = r;
				while(L <= R){
					int mid = (L + R) >> 1;
					if(yy >= a[st[mid].first]) res = mid,R = mid - 1;
					else L = mid - 1;
				}
				yy += stm[r] - stm[res - 1];
				r = res - 1; 
			}
			if(!r){
				lc[i].push_back({sm,1});
				break;
			}
			lc[i].push_back({sm,st[r].first + 1});
			sm += a[st[r].first] - yy;yy = a[st[r].first]; 
		}
		st[++sp] = {i,bh + a[i]}; 
		stm[sp] = stm[sp - 1] + bh + a[i];
	}
}*/
int tq = 0;
inline void sv(){
	n = read(),q = read();
	for(int i = 1;i <= n;i++) a[i] = read(),o[i].clear()/*,lc[i].clear(),rc[i].clear()*/;
	for(int i = 1;i <= n;i++) x[i] = read(),sa[i] = sa[i - 1] + a[i];
	/*if(tq == 72){
		printf("%d %d\n",n,q);
		for(int i = 1;i <= n;i++) printf("%d ",a[i]);puts("");/*,lc[i].clear(),rc[i].clear()*/;
		/*for(int i = 1;i <= n;i++) printf("%d ",x[i]);puts("");
	}*/
	for(int i = 1;i <= q;i++){
		int b = read(),y = read();
		long long r = readll();
		//if(tq == 72) printf("%d %d %d\n",b,y,r);
		int u = lower_bound(x + 1,x + n + 1,y) - x;
		if(u == n + 1 || r < x[u] - y){
			ans[i] = b;
		}
		else if(b >= a[u]){
			o[u].push_back({b,r - (x[u] - y),i,true});
		}
		else if(b < a[u] && u > 1 && b >= a[u - 1] && r >= y - x[u - 1] + (x[u] - y) * 2ll){
			//printf("%d %d\n",x[u],x[u - 1]);
			//printf(":%d\n",(y - x[u - 1] + (x[u] - y) * 2));
			o[u - 1].push_back({b,r - (y - x[u - 1] + (x[u] - y) * 2),i,false});
		}
		else{
			ans[i] = b;
		}
	}
	//ccl();
	//ccr();
	for(int i = 1;i <= n;i++){
		if(o[i].empty()) continue;
		//sort(o[i].begin(),o[i].end());
		for(auto u : o[i]){
			int p = i;
			bool o = true;
			long long s = a[i] + u.b;
			int l = i,r = i;
			bool op = u.w;
			int c2 = 0;
			while(u.r >= 0){
				//printf("%lld\n",u.r);
				int yr = r,yl = l;
				if(op){
					bool hz = false;
					while(r < n && x[r + 1] - x[r] <= u.r){
						u.r -= x[r + 1] - x[r];
						if(s >= a[r + 1]) s += a[r + 1],r++;
						else{
							u.r -= x[r + 1] - x[r];
							hz = true;
							break; 
						}
					}
					//printf(".%d %d %d %d\n",i,u.id,l,r);
					if(r == n || x[r + 1] - x[r] > u.r && !hz) break;
					op ^= 1;u.r -= x[r] - x[l];
				}
				//printf("%d %d\n",l,r);
				if(u.r < 0) break; 
				if(!op){
					//printf(".%lld\n",s);
					bool hz = false;
					while(l > 1 && x[l] - x[l - 1] <= u.r){
						u.r -= x[l] - x[l - 1];
						if(s >= a[l - 1]) s += a[l - 1],l--;
						else{
							u.r -= x[l] - x[l - 1];
							hz = true;
							break; 
						}
					}
					//printf(".%d %d %d %d\n",i,u.id,l,r);
					if(l == 1 || x[l] - x[l - 1] > u.r && !hz) break;
					op ^= 1;u.r -= x[r] - x[l];
				}
				c2 += (yl == l && yr == r);
				if(c2 >= 2) break;
			}
			ans[u.id] = s;
			//printf("\n");
		}
	}
	for(int i = 1;i <= q;i++) printf("%lld ",ans[i]);
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = read(),t = read();
	while(t--) tq++,sv();
	return 0;
}
