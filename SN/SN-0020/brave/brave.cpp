#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[500001],x[500001],pre[500001];
struct node{
	int ps,b,tm,id;
}qry[500001];
bool operator <(node x,node y){
	return x.ps<y.ps;
}
vector<int>vl[500001],vr[500002];
int ans[500001];
int c,t;
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=q;i++)cin>>qry[i].b>>qry[i].ps>>qry[i].tm,qry[i].id=i;
	for(int i=1;i<=n;i++){
		vl[i]=vl[i-1];
		while(!vl[i].empty()&&a[vl[i].back()]<a[i]*2)vl[i].pop_back();
		vl[i].push_back(i);
	}
	for(int i=n;i>=1;i--){
		vr[i]=vr[i+1];
		while(!vr[i].empty()&&a[vr[i].back()]<a[i]*2)vr[i].pop_back();
		vr[i].push_back(i);
	}
	for(int i=1;i<=n;i++)reverse(vl[i].begin(),vl[i].end()),reverse(vr[i].begin(),vr[i].end());
	
	sort(qry+1,qry+q+1);
	
	for(int i=1,cur=0;i<=q;i++){
		while(cur<n&&x[cur+1]<qry[i].ps)cur++;
		int curb=qry[i].b,curtm=0,cl=0,cr=0,curx=qry[i].ps;//vl[cur] and vr[cur+1]
		int szl=vl[cur].size(),szr=vr[cur+1].size();
		bool ok=false;
		if(cr==szr)ok=true;
		while(cr<szr){
			curtm+=x[vr[cur+1][cr]]-curx,curx=x[vr[cur+1][cr]];
			if(curtm>qry[i].tm){
				ok=true;
				break;
			}
			if(curb<a[vr[cur+1][cr]])break;
			cr++;
			int nwx=(cr==szr?x[n]:x[vr[cur+1][cr]]);
			if(curtm+nwx-curx>qry[i].tm){
				nwx=curx+qry[i].tm-curtm;
				int nwps=upper_bound(x+1,x+1+n,nwx)-x-1;//where will could he arrive before time runs out
				curb+=pre[nwps]-pre[vr[cur+1][cr-1]-1],ok=true;
				break;
			}
			if(cr==szr){
				curb+=pre[n]-pre[vr[cur+1][cr-1]-1],ok=true;
				break;
			}
			curb+=pre[vr[cur+1][cr]-1]-pre[vr[cur+1][cr-1]-1];
			curtm+=nwx-curx,curx=nwx;
		}
		if(ok){
			ans[qry[i].id]=curb;
			continue;
		}
		
		while(true){
			if(cl==szl)ok=true;
			bool mov=false;
			while(cl<szl){
				curtm+=curx-x[vl[cur][cl]],curx=x[vl[cur][cl]];
				if(curtm>qry[i].tm){
					ok=true;
					break;
				}
				if(curb<a[vl[cur][cl]])break;
				mov=true,cl++;
				int nwx=(cl==szl?x[1]:x[vl[cur][cl]]);
				if(curtm+curx-nwx>qry[i].tm){
					nwx=curx-qry[i].tm+curtm;
					int nwps=lower_bound(x+1,x+1+n,nwx)-x;
					curb+=pre[vl[cur][cl-1]]-pre[nwps-1],ok=true;
					break;
				}
				if(cl==szl){
					curb+=pre[vl[cur][cl-1]],ok=true;
					break;
				}
				curb+=pre[vl[cur][cl-1]]-pre[vl[cur][cl]];
				curtm+=curx-nwx,curx=nwx;
			}
			
			if(!mov||ok){
				ans[qry[i].id]=curb;
				break;
			}
			
			mov=false;
			
			while(cr<szr){
				curtm+=x[vr[cur+1][cr]]-curx,curx=x[vr[cur+1][cr]];
				if(curtm>qry[i].tm){
					ok=true;
					break;
				}
				if(curb<a[vr[cur+1][cr]])break;
				mov=true,cr++;
				int nwx=(cr==szr?x[n]:x[vr[cur+1][cr]]);
				if(curtm+nwx-curx>qry[i].tm){
					nwx=curx+qry[i].tm-curtm;
					int nwps=upper_bound(x+1,x+1+n,nwx)-x-1;//where will could he arrive before time runs out
					curb+=pre[nwps]-pre[vr[cur+1][cr-1]-1],ok=true;
					break;
				}
				if(cr==szr){
					curb+=pre[n]-pre[vr[cur+1][cr-1]-1],ok=true;
					break;
				}
				curb+=pre[vr[cur+1][cr]-1]-pre[vr[cur+1][cr-1]-1];
				curtm+=nwx-curx,curx=nwx;
			}
			
			if(!mov||ok){
				ans[qry[i].id]=curb;
				break;
			}
		}
	}
	for(int i=1;i<=q;i++){
		cout<<ans[i];
		if(i!=q)cout<<' ';
	}
	cout<<'\n';
	for(int i=1;i<=n;i++)vl[i].clear(),vr[i].clear(),ans[i]=0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)work();
	return 0;
}
