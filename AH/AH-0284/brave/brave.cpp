#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
const int N=500010;
int n,q;
vector<int> x,a,xx(N),aa(N),b(N),y(N),r(N);
bool dir=true,TDf=false,FDf=false,preTDf=false,preFDf=false;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		//offline
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>aa[i];
		}
		for(int i=1;i<=n;i++){
			cin>>xx[i];
		}
		int end=xx[n];
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		//A C 
		if(c==1||c==2||(c>=4&&c<=6)||(c>=15&&c<=17)){
			for(int i=1;i<=q;i++){
				vector<int> x(xx),a(aa);
				int yi=y[i],bi=b[i],ri=r[i];
				if(yi>end) ;
				//pos:打怪位置
				auto pos=lower_bound(x.begin()+1,x.begin()+n+1,yi)-x.begin();
				do{
					//移动到下一个怪的位置
					int distance=x[pos]-yi;
					//cout<<"Now pos: "<<yi<<" target pos: "<<x[pos]<<" Distance: "<<distance<<" Rest time"<<ri<<endl;
					if((distance>0&&!dir) || (distance<0&&dir)) break;
					ri-=distance>0?distance:-distance;
					yi=x[pos];
					if(ri<0) break;
					//能打：移除这个怪，正常跑
					if(a[pos]<=bi){
						bi+=a[pos];
						x.erase(x.begin()+pos,x.begin()+pos+1);
						a.erase(a.begin()+pos,a.begin()+pos+1);
						
					//	cout<<"Case "<<x[pos]<<" Has Dead!"<<endl;
					//	cout<<"New EXP: "<<bi<<endl;
						
					}
					//没打过：掉头跑
					else{
						dir?TDf=true:FDf=true;
						dir=!dir;
						
					//	cout<<"Case "<<i<<" Didn't Die"<<endl;
					//	cout<<"Turn Direction"<<endl;
						if((preTDf&&FDf)||(preFDF&&TDF)) break;
						preTDf=TDf;
						preFDf=FDf;
						TDf=false;
						FDf=false;
					}
					//如果方向相反就-1，否则就保持（因为已经删去pos上的怪）
					pos=dir?pos:pos-1;
				}while(ri>0&&pos>=0&&pos<=end);
				cout<<bi<<" ";
				x.clear();
				a.clear();
			}
			cout<<endl;
		}
	}
	return 0;
}
