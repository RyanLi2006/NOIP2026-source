//brave 
//简述：数轴上有魔物，一个人每次以一定能量从一定位置出发（相互独立） 
//先向右攻击，如果某次能量不敌对方就转向，向左攻击直到攻击不动。
//换言之，每次能攻击的范围：
//右边界x:第一个使得 f(x-1)-f(yj)+b(j)<a(x)的位置
//因此维护f(x-1)-a(x) < f(yj)-b(j)
//向左则是维护 f(yj)-f(x+1)+b(j)<a(x) 即 f(x+1)+a(x)>f(yj)+b(j) 
//但这样显然超时（O(Qn)）
//所以考虑离线处理
//标记出每次的 出发位置 和 最晚结束位置，然后优先队列处理 
#include <bits/stdc++.h>
using namespace std;
const int N=6e5+505;
struct node{
	long long in,out,num,ans,pos;
}t[N];
bool cmp1(node a,node b){
	return a.in<b.in;
}
bool cmp2(node a,node b){
	return a.in<b.in;
}

struct prique{
	long long num,pos;
};
priority_queue<prique> que;
bool operator < (prique a,prique b){
	return a.num>b.num;
}

long long n,q,x[N],a[N],b[N],y[N],r[N],f[N];
int find(int pos){
	x[0]=-1e10;
	long long l=0,r=n,ans=1;
	while(l<=r){
		long long mid=(l+r)/2;
		if(x[mid]<=pos) {
			ans=mid,l=mid+1;
		}else
			r=mid-1;
	}
	return ans;
}
int find2(int pos){
	x[0]=-1e10;
	long long l=0,r=n,ans=1;
	while(l<=r){
		long long mid=(l+r)/2;
		if(x[mid]<=pos) {
			l=mid+1;
		}else
			ans=mid,r=mid-1;
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);	
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C,T;cin >> C >> T;
	while(T--){
		memset(f,0,sizeof f);
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			f[i]=f[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin >> x[i];
		}
		for(int i=1;i<=q;i++){
			cin >> b[i] >> y[i] >> r[i];
			int pos=find(y[i]); 
			t[i]=(node){y[i],y[i]+r[i],f[pos]-b[i],0,i};
		}
		sort(t+1,t+1+q,cmp1);
		for(int i=1,cnt=0;i<=n;i++){
			while(t[cnt].in<x[i]) {
				que.push((prique){t[cnt].num,cnt});
				cnt++;
			}
			while(que.top().num>f[i-1]-a[i]){
				if(t[que.top().pos].out>=x[i]) 
					t[que.top().pos].ans=f[i-1];
				que.pop();
			}
		}
		while(!que.empty()){
			if(t[que.top().pos].out>=x[n])
				t[que.top().pos].ans=f[n];
			que.pop();
		}
		for(int i=1;i<=q;i++){
			if(t[i].ans==0){
				b[t[i].pos]+=f[find2(t[i].out)]-f[find(t[i].in)];
			}else{
				b[t[i].pos]+=t[i].ans-f[i]; 
			}
			t[i]=(node){y[i]-1,y[i]-r[i],f[find(y[i])]+b[i],0,t[i].pos};
		}
		for(int i=n,cnt=q;i>=1;i--){
			while(t[cnt].in>x[i]) {
				q.push_back((prique){t[cnt].num,cnt});
				cnt--;
			}
			while(q.top().num<f[i+1]+a[i]){
				if(t[q.top().pos].out>=x[i]) 
					t[q.top().pos].ans=f[i+1];
				q.pop();
			}
		}
		for(int i=1;i<=q;i++){
			if(t[i].ans==0){
				b[t[i].pos]+=f[find2(t[i].in)]-f[find(t[i].out)];
			}else{
				b[t[i].pos]+=f[i]-t[i].ans; 
			}
		}
		for(int i=1;i<=q;i++){
			cout << b[i];
		}
	}
	return 0;
} 
