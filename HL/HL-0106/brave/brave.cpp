#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int _c,_t;
    cin>>_c>>_t;
    for(int _i=0;_i<_t;_i++){
        long long cnt,n,l,r;
        cin>>cnt>>n;
        long long att[90000],pos[90000];
        for(long long i=0;i<cnt;i++){
            cin>>att[i];
        }
        for(long long i=0;i<cnt;i++){
            cin>>pos[i];
        }
        l=pos[0];
        r=pos[cnt-1];
        for(long long __i=0;__i<n;__i++){
            long long a,p,t,step=1,v=0;
            cin>>a>>p>>t;
            while(t>0){
                p+=step;
                for(long long m=0;m<cnt;m++){
                    if(pos[m]==p){
                        if(a>=att[m]){
                            a+=att[m];
                            pos[m]=-2147483648;
                            v=0;
                        }else{step=-step;v++;}
                    }
                }
                t--;
                if((p>r&&step==1)||(p>l&&step==-1)||v>=3)break;
            }
            cout<<a<<" ";
        }
        cout<<endl;
    }
    return 0;
}
