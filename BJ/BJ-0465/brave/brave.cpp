#include<bits/stdc++.h>

using namespace std;

const long long int N=500005,Q=500005;
int c,t;
long long int n,q;
vector<long long int> a,x;
long long int b,y,r;
long long int L,ans;

int main(){

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	cin>>c>>t;
	while(t--){
        a.clear(),x.clear();
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            long long int p;
            cin>>p;
            a.push_back(p);
        }
        for(int i=1;i<=n;i++){
            long long int p;
            cin>>p;
            x.push_back(p);
        }

        while(q--){
            L=0;
            bool f=true;
            cin>>b>>y>>r;
            L=lower_bound(x.begin(),x.end(),y)-x.begin();
            r++;

            while(L<n&&r--){
                if(y==x[L]){
                    if(b>=a[L]){
                        b+=a[L];
                    }else{
                        if(!f){
                            break;
                        }
                        f=!f;
                    }
                    //cout<<f<<endl;
                    if(f){
                        L++;
                    }else{
                        L--;
                    }
                }

                if(f){
                    y++;
                }else{
                    y--;
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
	}


	return 0;
}
