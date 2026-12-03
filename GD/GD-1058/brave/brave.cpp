# include<bits/stdc++.h>
# define int long long
using namespace std;
char st;
int c,T,a[800001],id[800001],n,ret,step,qzh[800001],q,A,B,le,ri,fx,Lv,F,dis1[800001],dis2[800001];
int Jp1[500005][20],Jp2[500005][20];
array<int,3>pr[2];
int Get_first(int l,int y){
	if(a[l]>y)return l;
	for(int j=dis2[l];~j;j--)if(a[Jp2[l][j]]<=y)l=Jp2[l][j];
	return Jp2[l][0];
}
int Get_last(int r,int y){
	if(a[r]>y)return r;
	for(int j=dis1[r];~j;j--)if(a[Jp1[r][j]]<=y)r=Jp1[r][j];
	return Jp1[r][0];
}
pair<int,int>stk[1000001];
char ed;
void sol(){
	cin>>n>>q;
	id[1]=-1e16,id[n+2]=1e16,a[1]=a[n+2]=1e16;
	for(int i=1;i<=n;i++)cin>>a[i+1];
	for(int i=1;i<=n;i++)cin>>id[i+1];
	n+=2;
	int cnt=0;
	for(int i=1;i<=n;i++){
		while(cnt&&stk[cnt].second<=a[i])cnt--;
		Jp1[i][0]=stk[cnt].first;
		stk[++cnt]={i,a[i]};
	}
	for(int i=2;i<=n;i++)dis1[i]=dis1[Jp1[i][0]]+1;
	for(int i=1;i<=n;i++)dis1[i]=log2(max(1ll,dis1[i]));
	
	Jp1[1][0]=1;
	for(int j=1;j<20;j++)for(int i=1;i<=n;i++)Jp1[i][j]=Jp1[Jp1[i][j-1]][j-1];
	

	cnt=0;
	for(int i=n;i;i--){
		while(cnt&&stk[cnt].second<=a[i])cnt--;
		Jp2[i][0]=stk[cnt].first;
		stk[++cnt]={i,a[i]};
	}
		
	dis2[n]=0;
	for(int i=n-1;i;i--)dis2[i]=dis2[Jp2[i][0]]+1;
	for(int i=1;i<=n;i++)dis2[i]=log2(max(1ll,dis2[i]));
	
	Jp2[n][0]=n;
	for(int j=1;j<20;j++)for(int i=1;i<=n;i++)Jp2[i][j]=Jp2[Jp2[i][j-1]][j-1];	
	
//	for(int i=1;i<=n;i++)cout<<Jp1[i][0]<<" ";
//	cout<<"\n";
	for(int i=1;i<=n;i++)qzh[i]=qzh[i-1]+a[i];
	while(q--){
		cin>>A>>B>>step;
		le=1000000,ri=0,fx=1;
		pr[0]=pr[1]={1ll<<60,1ll<<60,1ll<<60};
		int pre=-1;
		while(1){
			int atk=A;
			if(le>1&&ri<n&&le<=ri)atk+=qzh[ri]-qzh[le-1];
			if(fx==1){
				int v,to;
				if(pre==-1)v=upper_bound(id+1,id+n+1,B)-id;
				else v=pre+1;
				if(le<=ri&&a[ri+1]>atk)to=ri+1;
				else to=Get_first(v,atk);
				if(id[to]-B>step){
					int x=upper_bound(id+1,id+n+1,B+step)-id-1;
					if(x>=v)le=min(le,v),ri=max(ri,x);
					break;
				}
				else{
					int dis=id[to]-B;
					if(to>v)ri=max(ri,to-1),le=min(le,v);
					int atk=A;
					if(le>1&&ri<n&&le<=ri)atk+=qzh[ri]-qzh[le-1];
					if(atk>=a[to])ri=max(ri,to),le=min(le,v);
					else fx=-1;
					B+=dis,step-=dis;
					pre=to;
				}
			}
			else{
				int v,to;
				int st=clock();
				if(pre==-1)v=lower_bound(id+1,id+n+1,B)-id-1;
				else v=pre-1;
				if(le<=ri&&a[le-1]>atk)to=le-1;
				else to=Get_last(v,atk);
				F+=clock()-st;
				if(B-id[to]>step){
					int x=lower_bound(id+1,id+n+1,B-step)-id;
					if(x<=v)le=min(le,x),ri=max(ri,v);
					break;
				}
				else{
					int dis=B-id[to];
					if(to<v)ri=max(ri,v),le=min(le,to+1);
					int atk=A;
					if(le>1&&ri<n&&le<=ri)atk+=qzh[ri]-qzh[le-1];
					if(atk>=a[to])ri=max(ri,v),le=min(le,to);
					else fx=1;
					B-=dis,step-=dis;
					pre=to;
				}				
			}
			array<int,3>zt={B,le,ri};
			if(zt==pr[0]||zt==pr[1])break;
			pr[0]=pr[1],pr[1]=zt;
		}
		int atk=A;
		if(le>1&&ri<n&&le<=ri)atk+=qzh[ri]-qzh[le-1];
//		cerr<<le<<" "<<ri<<"\n";
		cout<<atk<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)sol();
//	cerr<<Lv<<" "<<F/1.0/CLOCKS_PER_SEC;
}
