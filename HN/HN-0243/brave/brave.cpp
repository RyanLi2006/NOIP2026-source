#include <bits/stdc++.h>
using namespace std;
struct mos{
    int attack;
    int pos;
    bool isa=1;
};
bool cmp(mos a,mos b){
    return a.pos<b.pos;
}
int main(){
    /("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        //cout<<111<<endl;
        int n,q;
        cin>>n>>q;
        vector<mos> arr(n+1);
        for(int i=1;i<=n;i++){
            cin>>arr[i].attack;
        }
        for(int i=1;i<=n;i++){
            cin>>arr[i].pos;
        }
        sort(arr.begin()+1,arr.begin()+1+n,cmp);

        while(q--){
            bool fx=1;
            int b,y,r;
            cin>>b>>y>>r;
            int ps=1;
            for(int i=1;i<=n;i++){
                if(arr[i].pos>=y){
                    ps=i;
                    break;
                }
            }
            while(r>=0 && ps<=n && ps>=0){

                if(arr[ps].attack<=b && arr[ps].isa){
                    //cout<<arr[ps].pos<<" ";
                    if(y>arr[ps].pos){
                        if(fx) break;
                    }
                    else if(y<arr[ps].pos){
                        if(!fx) break;
                    }
                    //cout<<222<<" ";
                    if(r-abs(y-arr[ps].pos)<0) break;
                    //cout<<111<<endl;
                    arr[ps].isa=false;
                    r-=abs(y-arr[ps].pos);
                    y=arr[ps].pos;
                    b+=arr[ps].attack;
                    ps+=fx;
                }
                else{
                    fx=!fx;
                    ps+=fx;
                }

            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
}
