#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
typedef long long ll;
ll read(){
	ll x=0,f=1;char s=getchar();
	while(!isdigit(s)){
		if (s == '-') f=-1ll; 
		s=getchar();
	}while(isdigit(s)){
		x=1ll*x*10ll+s-'0';
		s=getchar();
	}return 1ll*x*f;
}
ll a[N][22],x[N],ot[N][22],bk[N][22];//,st[N][22];
int lg[N];
void init(){
	lg[2]=1;int tmp = 2;
	for(int i=3;i<N;i++){
		if (i == tmp*2) {
			lg[i] = lg[i-1]+1;
			tmp = i;
		}else lg[i] = lg[i-1];
	}
}
ll mx(ll ax,ll ay ) {
	return ax>ay?ax:ay;
}
//ll abs(ll xx) {
//	return xx>0?xx:-xx;
//}
bool check(int pos,int st,ll v,int op) {
	//puts("___---cckk");
	if (st == pos) {
		return v>=a[pos][0];
	}
	//printf("[%d,%d,%lld,%d]\n",pos,st,v,op);
	if (op == 1) {//rgt
		int l = lg[pos - st + 1] , targ = st + (1<<l) - 1;
		
		ll maxn = ot[st][l] ;
		//printf("%d,%d,%lld\n",st,targ,maxn); 
		while(1) {
			if (maxn>v) return false;
			if (pos == targ || targ == l ) return true;
			v = v + a[st][l] ; 
			
			st  =1+ targ;
			
			l = lg[pos - st + 1];
			targ = st + (1<<l) - 1;
			maxn = ot[st][l];
			
		}
	}else {	
		int l = lg[st - pos + 1] ;
		int newstt = (st) - (1<<l) + 1;
		ll maxn = bk[newstt][l] ; 
		while(1) {
			if (maxn>v) return false;
			if (pos == newstt || newstt == 1) return true;
			v = v + a[newstt][l] ; 
			st= newstt - 1 ;
			l = lg[st - pos + 1];
			maxn = bk[st][l];
		}
		int n = lg[(st-1) - pos + 1];
//		ll maxn  = bk[newstt][n];
//		if (maxn > v  ) return false;
//		while(newstt != pos) {
//			if (maxn > v  ) return false;
//			v = v + a[newstt][n] ;
//			st = newstt ; 
//			n = lg[st-1 - pos + 1];
//			newstt =  (st-1) - (1<<n) + 1;
//			maxn = ot[newstt][n];
//		}
//		return true;
	}
}
int gt(ll lmt,int st,ll v,int op,int n) {
	int ans = -1;
	int l = st,r = ((op==1)?n:1);
	if (op == 1) {
		l = st ,r = n ;
	}else l = 1, r = st;
	//printf("%d %d %lld\n",lmt,st,v);
	
	while (l<=r) {
		
		int mid = (l+r) >> 1;
		//printf("[[%d,%d,%d]]\n",l,r,lmt);
		if (op == 1 && x[mid] - x[st] > lmt) r = mid - 1; 
		else if (op == 0 && x[st] - x[mid] > lmt) l = mid + 1; //ke da 
		else if (check(mid,st,v,op) ) {
			ans = mid ;
			//puts("tretaff");
			if (op == 1) l = mid + 1;//rgt
			else r = mid - 1;
		}else {
			if (op == 1) r = mid - 1;
			else l = mid + 1;
		}
	}
	return ans  ;
}
ll getsum(int lft,int rgt) {
	if (lft  == rgt) return a[lft][0];
	int l = lg[rgt-lft+1];
	ll res = 0;
	while(lft<=rgt) {
		res = res + a[lft][l];
		lft += (1<<l) ;
		l = lg[rgt-lft+1];
	}
	return res;
}
map<pair<int,int>,ll > vis;
ll solve(ll val,ll bg,ll t,int n) {
	vis.clear();
//	if (bg == n) return val;
	ll res = 0;
	//begin with val ,time = t 
	int i = bg-1,j = bg,op= 1,flag=0;
	//i and j, left, unbeated 
	
	while (1) {	
	
		if (op == 1) {

			if (flag) t -= (x[j] - x[i]);
			flag = 1;
			//cout<<t<<"Eeewff\n";
			//puts("???");
			if (t<0) return val;
			
			int pos = gt(t,j,val,op,n);//could !!
//			if (pos == -1 && t == 0 ) {
//				if (val<a[pos][0]) return val;
//				return val + a[pos][0];
//			}
			if (pos == -1) {//puts("yes");
				
				if (vis[make_pair(i,j)] == val ) return val;
				vis[make_pair(i,j)] = val;
				op = 0;continue;//back
			}
			
			val = val + getsum(j,pos);
			//printf("[%d,%d]----%lld\n",j,pos,getsum(j,pos));
			if (pos == n) return val; 
			t -= (x[pos+1] - x[j]);
			j = pos + 1 ;
			op = 0; 
			vis[make_pair(i,j)] = val;
		}else {
			t -= (x[j] - x[i]);
			if (t<0 || i == 0) return val;
			//puts("HR");
			
			int pos = gt(t,i,val,op,n);//could !!
			//printf("(%d,%d,%lld,%d)->%d\n",t,i,val,op,pos);
//			if (pos == -1 && t == 0) {
//				if (val<a[i][0]) return val;
//				return val + a[i][0];
//			}
			if (pos == -1) {
				
				op = 1;
				if (vis[make_pair(i,j)] == val ) return val;
				vis[make_pair(i,j)] = val;
				continue;//back
			}
			val = val + getsum(pos,i);
			if (pos == 1) return val; 
			t -= (x[j] - x[pos-1]);
			i = pos - 1 ;
			
			op = 1;
			vis[make_pair(i,j)] = val;
		}
		
		
		//printf("[%d,%d]-->%lld,bg=%d\n",i,j,val,bg);
	}
	//eturn val;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	init();
	int c=read(),_=read();
	while(_--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++) a[i][0] = ot[i][0] = bk[i][0] = read();
		//memset(a,0,sizeof(a));
		memset(ot,0,sizeof(a));
		memset(bk,0,sizeof(a));
		for(int i=1;i<=lg[n];i++) {
			for(int j=1;j<=n-(1<<i)+1;j++) {
				int mid = j + (1<<(i-1));
				a[j][i] = a[j][i-1] + a[mid][i-1];
				
				ot[j][i] = ot[j][i-1];
				if (ot[j][i-1] + a[mid-1][0]<ot[mid][i-1]) {
					ot[j][i] = mx(ot[mid][i-1]-a[j][i-1],ot[j][i-1]);
				}
				
				bk[j][i] = bk[mid][i-1];
				if (bk[mid][i-1] + a[mid][0]<bk[j][i-1]) {
					bk[j][i] = mx(bk[j][i-1]-a[mid][i-1],bk[mid][i-1]);
				}
			}
		}
		for(int i=1;i<=n;i++) x[i] = read();
		x[n+1] = 0;
	//	printf("%lld \n",getsum(1,3));
		
		while(q--) {
			ll val=read(),bg=read(),t=read();
			
			int l = 1,r=n,pos = 0;
			while (l<=r ) {
				int mid = (l+r) >> 1;
				if (x[mid]>=bg) {
					pos = mid ;
					r = mid -1 ;
				}else l = mid +1 ;
			}
			t -= (x[pos] - bg);
			//printf("---->>%lld\n",t);
			
			if (t<0 || pos == 0) printf("%lld ",val);
			else {
				ll ans = solve(val,pos,t,n);
				printf("%lld ",ans);
			}
			
		}puts(" ");
	}
	
	return 0;
}  /*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000



*/