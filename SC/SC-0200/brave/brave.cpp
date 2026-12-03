#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
#define ll long long
int n,m;
struct node{
	ll pos,val;
}a[N];
map<ll,ll> mp;//第几个位置有战力多高的怪兽
ll w[N];
vector<ll> p;
int Cx,T;
struct Query{
	ll st,pos,tim;
}q[N];
ll pre[N],lst[N];
void init(){
	p.clear();
	for(int i=1;i<=n;i++) mp.erase(mp.begin());
	for(int i=1;i<=n;i++) w[i]=pre[i]=lst[i]=0ll;
	for(int i=1;i<=m;i++) q[i]={0,0,0};
}
int find_st(ll s){
	int l=0,r=p.size()-1,mid;
	while(l<r){
		mid=(l+r+1)>>1;
		if(lst[mid]>s) r=mid-1;
		else l=mid;
	}
	if(lst[l]>s) return -1;
	else return l;
}
int find_pos(ll tim,ll pos){//找第一个在能到的最远的地方的右边的
	int l=0,r=p.size()-1,mid;
	while(l<r){
		mid=(l+r)>>1;
		if(p[mid]-pos>tim) r=mid;
		else l=mid+1;
	}
	return l;
}
void solve_C(){
	lst[0]=w[0];
	for(int i=1;i<n;i++){
		pre[i]=pre[i-1]+w[i-1];//pre坐标偏移一位，表示加到自己之前
		lst[i]=lst[i-1];//至少与上一回一样
		lst[i]=max(lst[i],w[i]-pre[i]);
	}
	pre[n]=pre[n-1]+w[n-1];
	for(int i=1;i<=m;i++){
		ll s=q[i].st,pos=q[i].pos,tim=q[i].tim;
		int ed=find_st(s);
		if(ed==-1) {
			cout<<s<<" ";
			continue;
		}
		if(tim>=p[ed]-s){
			cout<<s+pre[ed+1]<<" ";
			continue;
		}
		ed=find_pos(tim,pos);
		cout<<s+pre[ed]<<" ";
	}
	return;
}
int find_pos_r(ll x){
	int l=0,r=p.size()-1,mid;
	while(l<r){
		mid=(l+r)>>1;
		if(p[mid]>=x) r=mid;
		else l=mid+1;
	}
	if(p[l]<x) return n;//如果仍然小于x，不存在
	return l;
}//第一个大于等于初始位置的位置
void bf(){
	for(int i=1;i<=m;i++){
		ll s=q[i].st,pos=q[i].pos,tim=q[i].tim;
		int r=find_pos_r(pos),l=r-1;//记录当前左右的怪兽
		bool dict=0;
		int j=0,fail=0;
		while(tim>=0){
			j++;
			if(r>=n && dict==0) break;
			if(l<0 && dict==1) break;//如果对应方向已经没有怪兽了
			if(dict==0 && r<n){//如果此时向右
				tim-=(p[r]-pos);
				pos=p[r];
				if(tim>=0 && w[r]<=s){//如果可以打
					s+=w[r];
					r++;
				}
				else if(tim>0 && w[r]>s) {
					dict=1;
					fail++;//失败++
				}
			}
			else if(dict==1 && l>=0){
				tim-=(pos-p[l]);
				pos=p[l];
				if(tim>=0 && w[l]<=s){
					s+=w[l];
					l--;
				}
				else if(tim>0 && w[l]>s) {
					dict=0;
					fail++;//失败++
				}
			}
			if(tim<=0) break;
			if(j&1 && fail==2){
				break;
			}
			else if(j&1) fail=0;
		}
		cout<<s<<' ';
	}
}
void solve(){
	init();
	bool C=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].val;
	}	
	for(int i=1;i<=n;i++) {
		cin>>a[i].pos;
		p.push_back(a[i].pos);
		mp[a[i].pos]=a[i].val;
	}
	sort(p.begin(),p.end());
	for(int i=0;i<n;i++) w[i]=mp[p[i]];
	for(int i=1;i<=m;i++){
		cin>>q[i].st>>q[i].pos>>q[i].tim;
		if(q[i].pos>p[0]) C=0;
	}
	if(C){
	//	solve_C();
		bf();
		cout<<'\n';
		return;
	}
	bf();
	cout<<'\n';
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>Cx>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
小数据暴力模拟
特殊性质A；模拟，及时退出即可，不会超过O(qr)
特殊性质B；攻击力很小，意味着可以少回头，暴力应该可以
特殊性质C；都从最左端出发，我们可以发现，一旦回头就不会再回来
  找到第一个吃不消的位置与tim比较，然后直接break
  但这是O(qn)的，考虑优化，我们维护一个前缀和
  预处理出对于每个位置，至少需要多少的战力，从前往后预处理
  这一定是满足单调性的，所以可以二分找到
特殊性质D；出发的坐标相同
  预处理出，从这个固定点出发，到达每个点所需的时间，最少战力
  有时间和战力都是往外单调的，所以，二分查找即可
模拟的剪枝优化：发现陷入循环立即break
*/
/*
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

*/