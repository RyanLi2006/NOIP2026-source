#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	int tmptmptmp,t;
    cin>>tmptmptmp>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<long long>a(n),x(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>x[i];
        }
        set<pair<long long,long long>>stt;
		for(int i=0;i<n;i++){
			stt.insert({x[i],a[i]});
		}
        while(q--){
			set<pair<long long,long long>>st=stt;
            long long b,y,r;
            cin>>b;
            cin>>y;
            cin>>r;
            if(y>x[n-1]){
				cout<<b<<" ";
				continue;
			}
            long long pos=(long long)(lower_bound(x.begin(),x.end(),y)-x.begin());
            auto it=st.find({x[pos],a[pos]});
            r-=labs(x[pos]-y);
            int flag=0;
            while(r>=0){
                long long tmp = (*it).first;
                if((*it).second<=b){
                    b+=(*it).second;
                    auto xxx=it;
                    if(flag==0)it++;
                    else {
						if(pos==0){
							break;
						}
						it--;
						pos--;
					}
                    st.erase(xxx);
                }else{
                    flag=1-flag;
                    if(flag==0){it++;pos++;}
                    else {if(pos==0)break;
						it--;
						pos--;}
                    if(b<(*it).second)break;
                }
                if(st.empty()||it==st.end())break;
                r-=labs(tmp-(*it).first);
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
