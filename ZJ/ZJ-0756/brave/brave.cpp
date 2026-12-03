#include<iostream>
#include<algorithm>
#include<set>
#include<stack>
using namespace std;
#define int long long

const int inf = 0x3f3f3f3f3f3f3f3f;
int C,T;
int n,q;
int aa[500005],xx[500005];
int ss[500005],needb[500005];
struct node{
	int aa,xx,idd;
	node(int aa_=inf,int xx_=inf,int idd_=0):aa(aa_),xx(xx_),idd(idd_){}
	bool operator<(const node& t) const {
		return xx<t.xx;
	}
};
set<node> bstst;
//int bb[500005],yy[500005],rr[500005];
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> C >> T;
	while(T--){
		if(15<=C && C<=17)
		for(int i = 0;i<=n;i++){
			ss[i]=0;needb[i]=0;
		}
		cin >> n >> q;
		if(1<=C && C<=9){
			for(int i = 1;i<=n;i++){
				cin >> aa[i];
			}
			for(int i = 1;i<=n;i++){
				cin >> xx[i];
			}
			while(q--){
				//clog << "T:" << T << " q:" << q << endl;
				bstst.clear();
				for(int i = 1;i<=n;i++){
					bstst.insert(node(aa[i],xx[i],i));
				}
				int bb,yy,rr;
				cin >> bb >> yy >> rr;
				bool toright = true;
				static int tb[500005] = {};
				static stack<int> tbi;
				while(true){
					node pp;
					int lrflag = (toright?1:-1);
					if(toright){
						auto tmp = bstst.upper_bound(node(0,yy));
						if(tmp == bstst.end()){
							cout << bb << " ";break;
						}
						pp = *(tmp);
					}
					else{
						auto tmp = bstst.lower_bound(node(0,yy));
						if(tmp == bstst.begin()){
							cout << bb << " ";break;
						}
						pp = *(--tmp);
					}
					//clog << "pp:(" << pp.xx << " " << pp.aa << ")";
					if(lrflag*(pp.xx - yy) <= rr){
						rr -= lrflag*(pp.xx - yy);
						yy = pp.xx;
						if(bb >= pp.aa){
							bb+=pp.aa;
							bstst.erase(pp);
						}
						else{
							toright^=1;
							if(tb[pp.idd] == bb){
								cout << bb << " ";break;
							}
							else{
								tb[pp.idd]=bb;
								tbi.push(pp.idd);
							}
								
						}
					}
					else{
						cout << bb << " ";break;
					}
				}
				while(!tbi.empty()){
					int tidd = tbi.top();tbi.pop();
					tb[tidd]=0;
				}
			}
			cout << "\n";
		}
		else if(15<=C && C<=17){
			for(int i = 1;i<=n;i++){
				cin >> aa[i];
				ss[i]=ss[i-1]+aa[i];
			}
			for(int i = 1;i<=n;i++){
				cin >> xx[i];
			}
			for(int i = 1;i<=n;i++){
				needb[i]=max(needb[i-1],aa[i]-ss[i-1]);
			}
			while(q--){
				int bb,yy,rr;
				cin >> bb >> yy >> rr;
				int limxi = upper_bound(needb+1,needb+n+1,bb) - needb;
				if(yy+rr >= xx[limxi]){
					cout << bb+ss[limxi-1] << " ";
				}
				else{
					int thei = upper_bound(xx+1,xx+n+1,yy+rr) - xx - 1;
					cout << bb+ss[thei] << " ";
				}
			}
			cout << "\n";
		}
		else{
			for(int i = 1;i<=n;i++){
				cin >> aa[i];
			}
			for(int i = 1;i<=n;i++){
				cin >> xx[i];
			}
			while(q--){
				int bb,yy,rr;
				cin >> bb >> yy >> rr;
				cout << bb << " ";
			}
			cout << "\n";
		}
	}
	return 0;
}

