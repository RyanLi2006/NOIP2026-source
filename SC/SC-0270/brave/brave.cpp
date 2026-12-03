#include<bits/stdc++.h>
using namespace std;
#define ll long long//远方的对拍输出你要小心---《信竞之歌》 
//哦不不不T2想不出正解我无疑是愤怒的 
//六百六十六这是hyw 
//据野史记载斯大林强迫全部苏联人去玩原神
//自己却偷偷去玩florr 
//赫鲁晓夫因此对斯大林怀恨在心
//才有了苏共二十大上的秘密报告揭露了这一被掩埋的真相 
//这下stalin可玩大了 
const int M=500005;
int c,T;
int n,q;
ll att[M],idx[M];
ll tre[M];
struct node{
	ll b,y,r;
}qus[M];
ll lowbit(int x){
	return x&(-x);
}
void add(int a,int x){
	for(int i=x;i<=n;i+=lowbit(i))tre[i]+=a;
}
ll sum(int x){
	ll res=0;
	for(int i=x;i;i-=lowbit(i))res+=tre[i];
	return res;
}
int main(){
	//freopen("brave.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		memset(tre,0,sizeof(tre));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>att[i];
			add(att[i],i);
		}
		for(int i=1;i<=n;i++)cin>>idx[i];
		for(int i=1;i<=q;i++){
			cin>>qus[i].b>>qus[i].y>>qus[i].r;
		} 
		for(int pd=1;pd<=q;pd++){
			int dir=1;
			ll str=lower_bound(idx+1,idx+n+1,qus[pd].y)-idx;
			ll id=str;
			ll lmin=str,rmax=str;
			ll len=idx[str]-qus[pd].y;
			ll atta=qus[pd].b;
			bool achr=0;
			if(qus[pd].y>idx[n]){
				cout<<qus[pd].b<<" ";
				continue;
			}
			while(1){
				if(dir==1){
					len+=idx[id]-idx[rmax];
					if(len>qus[pd].r)break;
					if(atta>=att[id]){
						atta+=att[id];
						achr=1;
						rmax=id;
						id+=dir;
					}
					else{
						len+=idx[id]-idx[lmin];
						if(len>qus[pd].r)break;
						id=lmin-1;
						dir=-1;
					}
				}
				else if(dir==-1){
					len+=idx[lmin]-idx[id];
					if(len>qus[pd].r)break;
					if(atta>=att[id]){
						atta+=att[id];
						lmin=id;
						id+=dir;
					}
					else{
						len+=idx[rmax]-idx[id];
						if(len>qus[pd].r)break;
						if(!achr)break;
						id=rmax+1;
						dir=1;
					}
				}
				if(dir==1 and id>n){
					break;
				}
				if(dir==-1 and id<1){
					break;
				}
				if(atta<att[rmax+1] and atta<att[lmin-1]){
					break;
				}
			}
			if(!achr)rmax--;
			ll ans=sum(rmax)-sum(lmin-1)+qus[pd].b;
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
}