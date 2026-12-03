#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6;
int c,T,n,q;
struct e{
    int xi;
    int vi;
};
e d[N];
bool cmp(e q,e w){
    return q.xi<w.xi;
}
int sum[N];
int main(){
    //记得打freopen

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;

    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>d[i].vi;
        }
        for(int i=1;i<=n;i++){
            cin>>d[i].xi;
        }
        sort(d+1,d+n+1,cmp);
        sum[1]=0;
        for(int i=2;i<=n;i++){
            sum[i]=sum[i-1]+d[i].xi-d[i-1].xi;
        }
        for(int i=1;i<=q;i++){
            int bj,yj,rj;
            cin>>bj>>yj>>rj;
            if(yj>d[n].xi){
                cout<<bj<<endl;
                continue;
            }
            int l=1,u=n,p=1,o=n;
            int mid=(p+o)/2;
            if(yj<d[1].xi){
				//cout<<"l";
				l=0;
				u=1;
			}
			else{
				while(p<=o){
					if(((l==u-1)&&yj>d[l].xi)&&yj<d[u].xi){
						break;
					}
					mid=(p+o)/2;
					if(yj>d[mid].xi){
						l=mid;
						p=mid+1;
					}
					else{
						u=mid;
						//r=mid;
						o=mid-1;
					}
				}
			}
            
            int r=u;
            //cout<<l<<" "<<r<<endl;
            int t=0;
            bool flag=1;
            while(1){
				//cout<<t<<":"<<bj<<" "<<yj<<endl;
				//cout<<yj<<":"<<l<<" "<<r<<":"<<bj<<endl;
				if(t>rj){
					//cout<<"D";
					break;
				}
                if(d[l].vi>bj&&d[r].vi>bj){
					//cout<<"A";
                    break;
                }
                if(flag){
                    t+=abs(d[r].xi-yj);
                    if(t>rj){
						//cout<<"E";
						break;
					}
                    yj=d[r].xi;
                    int g=0;
                    if(d[r].vi<=bj){
						g=d[r].vi;
						r++;
					}
					else{
						flag=0;
					}
					bj=bj+g;
                }
                else{
                   t+=abs(yj-d[l].xi);
                   if(t>rj){
						//cout<<"E";
						break;
					}
                   yj=d[l].xi;
                   if(d[l].vi<=bj){
                        bj+=d[l].vi;
                        l--;
                   }
                   else{
                        flag=1;
                   }
                }
                if(l==0&&flag==0){
					//cout<<"B";
                    break;
                }
                if(r==n+1&&flag==1){
					//cout<<"C";
                    break;
                }
                if(t>=rj){
					//cout<<"E";
					break;
				}
            }
            cout<<bj<<" ";
        }
        cout<<endl;
    }
    return 0;
}
