#include<cstdio>
#include<vector>
#include<algorithm>
#include<cmath>
#include<iostream>
#include<cstring>
#include<array>
typedef long long ll;
const ll llinf=1e18;
namespace my{
	template<typename now_type>now_type max(now_type x,now_type y){return x>y?x:y;}
	template<typename now_type>now_type min(now_type x,now_type y){return x<y?x:y;}
	template<typename now_type>now_type abs(now_type x){return x>0?x:-x;}
	template<typename now_type>void swap(now_type &x,now_type &y){now_type z=x;x=y,y=z;return;}
	template<typename now_type>void read(now_type &val){
		char ch=getchar();
		int now_sign=1;
		while(ch<'0'||'9'<ch){
			if(ch=='-') now_sign=-1;
			ch=getchar();
		}
		val=0;
		while('0'<=ch&&ch<='9'){
			val=val*10+ch-'0';
			ch=getchar();
		}
		val*=now_sign;
		return;
	}
	template<typename now_type>void write(now_type val){
		if(val<0){
			putchar('-');
			val=-val;
		}
		std::array<char,20>num{};
		int cnt=0;
		while(val){
			num[++cnt]=val%10;
			val/=10;
		}
		if(!cnt) cnt=1;
		while(cnt){
			putchar(num[cnt]+'0');
			cnt--;
		}
		return;
	}
} 
void solve_1to9(){
	int n,q;
	my::read(n);my::read(q);
	std::vector<ll>a(n+3,0);
	for(int i=1;i<=n;i++) my::read(a[i]);
	std::vector<ll>pos(n+3,0);
	for(int i=1;i<=n;i++) my::read(pos[i]);
	std::vector<int>lst(n+3,0);
	std::vector<int>nxt(n+3,0);
	for(int now_query=1;now_query<=q;now_query++){
		ll now_power,now_pos,now_time;
		my::read(now_power);
		my::read(now_pos);
		my::read(now_time);
		int nxt_pos_id=std::lower_bound(pos.begin()+1,pos.begin()+n+1,now_pos)-pos.begin();
		bool to_right=true;
		bool turn_around=false;
		for(int i=2;i<=n+1;i++) lst[i]=i-1;
		for(int i=0;i<=n-1;i++) nxt[i]=i+1;
		while(now_time>=my::abs(pos[nxt_pos_id]-now_pos)&&nxt_pos_id<=n&&nxt_pos_id>=1){
			now_time-=my::abs(pos[nxt_pos_id]-now_pos);
			now_pos=pos[nxt_pos_id];
			if(a[nxt_pos_id]>now_power){
				if(turn_around) break;
				turn_around=true;
				to_right^=1;
				if(to_right) nxt_pos_id=nxt[nxt_pos_id];
				else nxt_pos_id=lst[nxt_pos_id];
			}
			else{
				turn_around=false;
				int lst_pos=lst[nxt_pos_id];
				int nxt_pos=nxt[nxt_pos_id];
				nxt[lst_pos]=nxt_pos;
				lst[nxt_pos]=lst_pos;
				now_power+=a[nxt_pos_id];
				if(to_right) nxt_pos_id=nxt[nxt_pos_id];
				else nxt_pos_id=lst[nxt_pos_id];
			}
		}
		my::write(now_power);
		if(now_query<q) putchar(' ');
	}
	puts("");
	return;
}
void solve_15to17(){
	int n,q;
	my::read(n);my::read(q);
	std::vector<ll>a(n+3,0);
	for(int i=1;i<=n;i++) my::read(a[i]);
	std::vector<ll>pos(n+3,0);
	for(int i=1;i<=n;i++) my::read(pos[i]);
	std::vector<ll>sum(n+3,0);
	for(int i=1;i<=n;i++) sum[i]=a[i]+sum[i-1];
	std::vector<int>stk;
	for(int i=1;i<=n;i++){
		if(!stk.empty()){
			if(a[i]-sum[i-1]<=a[stk.back()]-sum[stk.back()-1]) 
				continue;
		}
		stk.push_back(i);
	}
	for(int now_query=1;now_query<=q;now_query++){
		ll now_power,now_pos,now_time;
		my::read(now_power);
		my::read(now_pos);
		my::read(now_time);	
		int endpos=std::upper_bound(pos.begin()+1,pos.begin()+n+1,now_time+now_pos)-pos.begin()-1;
		if(a[stk.back()]-sum[stk.back()-1]<=now_power)
			now_power+=sum[my::min(endpos,n)];
		else{
			int left=0,right=(int)stk.size()-1;
			while(left<right){
				int mid=(left+right)>>1;
				if(a[stk[mid]]-sum[stk[mid]-1]>now_power) right=mid;
				else left=mid+1;
			}
			now_power+=sum[my::min(endpos,stk[left]-1)];
		}
		my::write(now_power);
		if(now_query<q) putchar(' ');
	}
	puts("");
	return;
}
void solve(int c){
	if(1<=c&&c<=9){
		solve_1to9();
		return;
	}
	if(15<=c&&c<=17){
		solve_15to17();
		return;
	}
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c;
	my::read(c);
	int T=1;
	my::read(T);
	while(T--) solve(c);
	return 0;
}
