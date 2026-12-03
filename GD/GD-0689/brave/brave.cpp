#include<bits/stdc++.h>
using namespace std;
#define RF 1
#define LF 0
typedef long long ll;
int n,q;
int c,t;
struct mos{
    ll a;
    int x;
    bool operator<(const mos y){
    	return x<y.x;
	}
}m[(int)2e5+5];
void sol(){//qrlogn
	cin>>n>>q;
    for(int i=1;i<=n;i++){
        ll ai;
        cin>>ai;
        m[i].a=ai;
    }
    for(int i=1;i<=n;i++){
        int xi;
        cin>>xi;
        m[i].x=xi;
    }
    int y;
    ll b,r;
    for(int i=1;i<=q;i++){
    	cin>>b>>y>>r;
        mos tmp={0ll,y};
        int idx=lower_bound(m+1,m+n+1,tmp)-m;
        bool fac=RF,flag=1;
        int L=idx-1,R=idx;
        int pos=y;
        while(r>0){
            int slow;
            if(fac==RF){
                slow=R;
            }
            else slow=L;
            if(fac==RF){
                while(R<=n&&r>=m[R].x-pos){
					r-=m[R].x-pos;
                    pos=m[R].x;
					if(m[R].a>b)break;
                    b+=m[R].a;
                    R++;
                }
                if(r<m[R].x-pos)break;
                if(R>n)break;
                if(slow==R&&flag==0){
                	break;
                }
                if(slow!=R)flag=1;
                else flag=0;
                fac=LF;
            }
            if(fac==LF){
                while(L>=1&&r>=m[L].x-pos){
					r-=m[L].x-pos;
                    pos=m[L].x;
					if(m[L].a>b)break;
                    b+=m[L].a;
                    L--;
                }
                if(r<m[L].x-pos)break;
                if(L<1)break;
                if(slow==L&&flag==0){
                	break;
                }
                if(slow!=R)flag=1;
                else flag=0;
                fac=RF;
            }
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    cin>>c>>t;
    while(t--){
        sol();
    }




    return 0;
}
