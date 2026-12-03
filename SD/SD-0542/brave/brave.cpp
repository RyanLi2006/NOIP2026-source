#include<bits/stdc++.h>
using namespace std;
int c,t;int n,q;
const int N=5e5+55;
struct mowu{
	int x;int h;bool jh;
}m[N];
bool cm(mowu a,mowu b){
	return a.x<b.x;
}
int jdz(int a){
	if(a>0)return a;
	else return -a;
}
int er(int xx){
	int l=1;int r=n;int mid=(l+r)>>1;
	while(r>l){
		mid=(l+r)>>1;
		if(m[mid].x>=xx)r=mid;
		else l=mid+1;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

cin>>c>>t;
for(int i=1;i<=t;i++){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>m[i].h;
	for(int i=1;i<=n;i++)cin>>m[i].x;
	sort(m+1,m+n+1,cm);
	for(int i=1;i<=q;i++){
		for(int i=1;i<=n;i++)m[i].jh=0;
		int xx,yun;
		long long tt;
		cin>>yun>>xx>>tt;
		int l=er(xx);
		int fang=1;
		while(tt>0){
			if(l>n||l<1)break;
			if(m[l].jh==1){l=l+fang;continue;}
			if(fang==1&&m[l].x<xx){
				if(l+1<n)l=l+1;
				else break;
			}
			if(fang==-1&&m[l].x>xx){
				if(l-1>1)l=l-1;
				else break;
			}
			if(tt<fang*(m[l].x-xx))break;
			tt=tt-fang*(m[l].x-xx);
			if(yun<m[l].h){fang=(-1)*fang;
				int lll=l+fang;
				while(m[lll].jh==1&&lll>0&&lll<=n)
					lll=lll+fang;
				if(m[lll].h>yun)break;
			}
			else {yun=yun+m[l].h;m[l].jh=1;}
			xx=m[l].x;
			l=l+fang;

		}
		cout<<yun<<" ";
	}
	cout<<"\n";
}
return 0;	
}
