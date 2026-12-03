#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
vector<int> a,x;
struct quest{
	int id,b,y,r;
	operator <(quest other){
		return y<other.y;
	}
};
vector<quest> Q;
int temp;
int suma[500005];
int pre[500005];//pre[i]:使得a[j]+a[j+1]+...+a[i-1]<a[i]的最小j
int aft[500005];//aft[i]:使得a[i]>a[i+1]+...+a[j]的最大j
int ans[500005];
struct NUM{ //小根
	int id,num;
	operator <(NUM other){
		return num<other.num;
	}
};
NUM sort_pre[500005];
void solve(){
	cin>>n>>q;
	a.clear();a.push_back(0);
	for(int i=1;i<=n;i++){
		cin>>temp;a.push_back(temp);
	}
	x.clear();x.push_back(-0x3f3f3f3f3f3f3f3f);
	for(int i=1;i<=n;i++){
		cin>>temp;x.push_back(temp);
	}
	int bpp,ypp,rpp;
	Q.clear();
	for(int i=1;i<=q;i++){
		cin>>bpp>>ypp>>rpp;
		Q.push_back((quest){i,bpp,ypp,rpp});
	}
	sort(Q.begin(),Q.end());
	/*
	for(quest i:Q){
		cout<<i.id<<" "<<i.b<<" "<<i.y<<" "<<i.r<<endl;
	}
	*/
	suma[0]=0;for(int i=1;i<=n;i++) suma[i]=suma[i-1]+a[i];
	for(int i=1;i<=n;i++){
		pre[i]=upper_bound(suma,suma+n+1,suma[i-1]-a[i])-suma; 
		//cout<<pre[i]<<" ";
	}
	//cout<<endl;
	for(int i=1;i<=n;i++){
		aft[i]=lower_bound(suma,suma+n+1,a[i]+suma[i])-suma; 
		//cout<<aft[i]<<" ";
	}
	//cout<<endl;

	for(int i=1;i<=n;i++) sort_pre[i]={i,pre[i]};
	sort(sort_pre+1,sort_pre+n+1);
	
	for(int i=1;i<=q;i++)ans[i]=0;
	vector<NUM> pq1;//i in [pre[j],j]
	vector<NUM> pq2;//i in [j,aft[j]]
	vector<NUM> pq1cpy;
	vector<NUM> pq2cpy;
	vector<int> impp1,impp2;//p1在i之后,p2在i之前 
	int pq1c=1,pq2c=1; 
	for(quest i:Q){
		int qid=i.id,qb=i.b,qy=i.y,qr=i.r;
		while(pq1c<=n&&x[sort_pre[pq1c].num]<qy){
			NUM temp={pq1c,sort_pre[pq1c].id};
			pq1.push_back(temp);
			pq1c++;
		}
		while(pq2c<=n&&x[pq2c]<qy){
			pq2.push_back((NUM){pq2c,aft[pq2c]});
			pq2c++;
		}
		for(NUM j:pq1){
			if(x[j.num]>=qy){
				pq1cpy.push_back(j);
			}
		}
		for(NUM j:pq2){
			if(x[j.num]>=qy){
				pq2cpy.push_back(j);
			}
		}
		pq1=pq1cpy;pq2=pq2cpy;
		for(NUM j:pq1){
			impp1.push_back(j.num);
			impp2.push_back(j.id);
		}
		sort(impp1.begin(),impp1.end());
		sort(impp2.begin(),impp2.end());
		int dir=1,zz1=0,zz2=impp2.size()-1,flag=0,cura=qb,curx=qy,curt=qr;
		//dir=1:向右，dir=0:向左
		//flag=1:上次被击败
		while(1){
			if(dir){
				if(zz1==impp1.size()){
					int pre=(impp1.empty()?(int)(upper_bound(x.begin(),x.end(),qy)-x.begin()-1):impp1[impp1.size()-1]);
					if(curt>=x[n]-curx){
						cura+=suma[n]-suma[pre];
						break;
					}
					else{
						cura+=suma[lower_bound(x.begin(),x.end(),curx+curt+1)-x.begin()]-suma[pre];
						break;
					}
				}
				if(flag==0){
					int pre=(cura==qb?upper_bound(x.begin(),x.end(),qy)-x.begin():impp1[zz1-1]+1);
					if(curt>=x[zz1]-curx){
						cura+=suma[zz1-1]-suma[pre-1];
						curt-=x[zz1]-curx;
						curx=x[zz1];
					}
					else{
						cura+=suma[lower_bound(x.begin(),x.end(),curx+curt+1)-x.begin()]-suma[pre];
						break;
					}
					if(cura>=a[impp1[zz1]]){
						cura+=a[impp1[zz1]];
						zz1++;
					}
					else{
						dir=0;flag=1;
					}
				}
				else{
					if(curt<x[zz1]-curx){
						break;
					}
					if(cura>=a[impp1[zz1]]){
						cura+=a[impp1[zz1]];
						zz1++;
						flag=0;
					}
					else{
						break;
					}
				}
			}
			else{
				if(zz2==-1){
					int pre;
					if(impp2.empty()) pre=lower_bound(x.begin(),x.end(),qy)-x.begin();
					else pre=impp2[0];
					if(curt>=curx-x[1]){
						cura+=suma[pre-1]-suma[0];
						break;
					}
					else{
						cura+=suma[pre-1]-suma[upper_bound(x.begin(),x.end(),curx-curt-1)-x.begin()];
						break;
					}
				}
				if(flag==0){
					int pre=impp2[zz2+1]-1;
					if(curt>=curx-x[zz2]){
						cura+=suma[pre]-suma[zz2];
						curt-=curx-x[zz2];
						curx=x[zz2];
					}
					else{
						cura+=suma[pre]-suma[upper_bound(x.begin(),x.end(),curx-curt-1)-x.begin()];
						break;
					}
					if(cura>=a[impp2[zz2]]){
						cura+=a[impp2[zz2]];
						zz2--;
					}
					else{
						dir=1;flag=1;
					}
				}
				else{
					if(curt>=curx-x[zz2]){
						break;
					}
					if(cura>=a[impp2[zz2]]){
						cura+=a[impp2[zz2]];
						zz2--;
						flag=0;
					}
					else{
						break;
					}
				}
			}
		}
		ans[qid]=cura;
	} 
	for(int i=1;i<=q;i++){
		cout<<ans[i]<<" ";
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>t;
	for(int _=0;_<t;_++){
		solve();
	}
} 
// wo chang chang zhui yi guo qu
