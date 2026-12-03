#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        long long a,b,c=0,kmi=0,kma=0;
        cin>>a>>b;
        if(a>=b){
            c+=a-b;
            kmi+=b;
            kma+=a;
        }else{
            c+=b-a;
            kmi+=a;
            kma+=b;
        }
        if(kma%kmi==0){
           cout<<kma<<endl;
           continue;
        }
        int f=2,di=0;
        while(c!=1&&f!=c&&c>kmi){
            if(c%f==0){
                c/=f;
                f==2;
                di=1;
            }
            f++;
        }
        if(di==1){
            f--;
            c*=f;
        }
        if(c<kmi){
            cout<<kma*kmi<<endl;
            continue;
        }
        kma+=c-kmi;
        cout<<kma<<endl;
    }
    return 0;
}

