#include<bits/stdc++.h>
using namespace std;
bool mst;
int lg[500005];
long long atk[500005];
long long w[500005];
long long pre[500005],st[22][500005],st2[22][500005];
bool med;
long long query(int l,int r){
	if(l>r)return 0;
	int len=lg[r-l+1];
	return max(st[len][l],st[len][r-(1<<len)+1]);
}
long long query2(int l,int r){
	if(l>r)return 0;
	int len=lg[r-l+1];
	return max(st2[len][l],st2[len][r-(1<<len)+1]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	for(int i=2;i<=500000;i++)lg[i]=lg[i>>1]+1;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=0;i<=n+1;i++)pre[i]=st[0][i]=0;
		for(int i=1;i<=n;i++)cin>>atk[i];
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+atk[i];
		for(int i=1;i<=n;i++)st[0][i]=atk[i]-pre[i-1],st2[0][i]=atk[i]+pre[i];
		for(int i=1;i<=lg[n];i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
				st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<i-1)]);
			}
		}
		for(int i=1;i<=n;i++)cin>>w[i];
		while(q--){
			long long ct,cw,tim;
			bool dire=1;//1正0负 
			cin>>ct>>cw>>tim;
			int lef=lower_bound(w+1,w+n+1,cw)-w-1,rig=lower_bound(w+1,w+n+1,cw)-w;
			while(tim){
				if((!lef || ct<atk[lef]) && (rig>n || ct<atk[rig]))break;
				if(dire){
					if(rig>n)break;
					if(ct<atk[rig]){
						tim=max(0LL,tim-(w[rig]-cw));
						cw=w[rig];
						dire=!dire;
						continue;
					}
					int tim_nxt=upper_bound(w+1,w+n+1,cw+tim)-w-1;
					if(tim_nxt<rig)break;
					ct+=atk[rig];
					int l=rig+1,r=n,mid,atk_nxt=rig;
					while(l<=r){
						mid=l+r>>1;
						if(ct-pre[rig]<query(rig+1,mid))r=mid-1;
						else atk_nxt=mid,l=mid+1;
					}
					int nxt=min(atk_nxt,tim_nxt);
					tim-=w[nxt]-cw;
					cw=w[nxt];
					ct+=pre[nxt]-pre[rig];
					rig=nxt+1;
					if(rig>n)break;
					if(tim>=w[rig]-cw){
						tim-=w[rig]-cw;
						cw=w[rig];
					}
					else break;
					dire=!dire;
				}
				else{
					if(!lef)break;
					if(ct<atk[lef]){
						tim=max(0LL,tim-(cw-w[lef]));
						cw=w[lef];
						dire=!dire;
						continue;
					}
					int tim_pre=lower_bound(w+1,w+n+1,cw-tim)-w;
					if(tim_pre>lef)break;
					ct+=atk[lef];
					int l=1,r=lef-1,mid,atk_pre=lef;
					while(l<=r){
						mid=l+r>>1;
						if(ct+pre[lef-1]<query2(mid,lef-1))l=mid+1;
						else atk_pre=mid,r=mid-1;
					}
					int pr=max(atk_pre,tim_pre);
					tim-=cw-w[pr];
					cw=w[pr];
					ct+=pre[lef-1]-pre[pr-1];
					lef=pr-1;
					if(!lef)break;
					if(tim>=cw-w[lef]){
						tim-=cw-w[lef];
						cw=w[lef];
					}
					else break;
					dire=!dire;
				}
			}
			cout<<ct<<" \n"[q==0];
		}
	}
	return 0;
}
/*
思路：首先是一个经典结论，如果勇者最后没有一直往某个方向走或在两个怪物之间打转，那么
最多被打败 log V 次，原因是在被一个怪物击败之后如果重新击败了它，那么力量至少翻倍。
基于此，直接对于每一次前进，使用二分找到能走到的最远的点，然后直接跳转过去。 
*/
//复杂度：q log n log V，显然会 TLE
