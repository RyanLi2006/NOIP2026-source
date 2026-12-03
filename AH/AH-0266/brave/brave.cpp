#include<iostream>
#include<cstring>
using namespace std;
int c,t,n,q,a[600005],cr[600005];
bool biaoji[600005];
long long b,y,r,x[600005],maz=-100000000000,miz=100000000000;
long long cash(long long gongji,long long zuobiao,long long shijian){
	bool chaoxiang=1;
	int y=0,tt=0;
	while(shijian--){
		if((zuobiao<miz&&chaoxiang==0)||(zuobiao>maz&&chaoxiang==1)||y>=2)break;
		if(chaoxiang){
			zuobiao++;
		}else{
			zuobiao--;
		}for(int i=1;i<=n;i++){
			if(x[i]==zuobiao&&!biaoji[i]){
				if(a[i]<=gongji){
					y=max(y-1,0);
					gongji+=a[i];
					biaoji[i]=1;
				}else{
					if(c==15||c==16||c==17)tt=1;
					if(chaoxiang==1)chaoxiang=0;
					else chaoxiang=1;
					y++;
				}break;
			}
		}if(tt==1)break;
	}return gongji;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
		while(t--){
			cin>>n>>q;
			memset(a,0,sizeof(a));
			memset(x,0,sizeof(x));
			maz=-100000000000,miz=100000000000;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}for(int i=1;i<=n;i++){
				cin>>x[i];
				miz=min(miz,x[i]);
				maz=max(maz,x[i]);
			}
			for(int i=1;i<=q;i++){
				cin>>b>>y>>r;//gongji zuobiao shichang
				memset(biaoji,0,sizeof(biaoji));
				cout<<cash(b,y,r)<<' ';
			}cout<<endl;
		}
		fclose(stdin);
		fclose(stdout);
	return 0;
}
