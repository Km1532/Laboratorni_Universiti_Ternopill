#include <bits/stdc++.h>
using namespace std;

double func_variant3(double x, double a, double b) {
    double denom = b + x*x;
    double v = (denom == 0.0) ? 0.0 : (x + a) / denom;
    if (v < -1.0) v = -1.0;
    if (v > 1.0) v = 1.0;
    return asin(v);
}

void printMatrix(const vector<vector<double>>& M) {
    for (auto &r: M) {
        for (double v: r) cout << setw(8) << fixed << setprecision(3) << v << " ";
        cout << "\n";
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cout << "Лабораторна 5 — варіант 3 (табуляція + задачі з масивами)\n\n";


    double a = 0.47, b = 0.56;
    double x0 = 0.07, xk = 0.49, h = 0.07; 
    cout << "Табуляція y = arcsin((x + a)/(b + x^2)) для a="<<a<<" b="<<b<<"\n";
    for (double x = x0; x <= xk + 1e-9; x += h) {
        double y = func_variant3(x,a,b);
        cout << "x="<<setw(6)<<fixed<<setprecision(3)<<x<< "  y="<<setw(8)<<fixed<<setprecision(5)<<y<<"\n";
    }
    cout << "\n";

    
    {
        int R=3, C=5;
        vector<vector<double>> H(R, vector<double>(C));
        std::mt19937_64 rng(123456);
        std::uniform_real_distribution<double> dist(-5.0, 10.0);
        for (int i=0;i<R;i++) for (int j=0;j<C;j++) H[i][j]=dist(rng);
        cout << "Матриця H(3,5):\n"; printMatrix(H);
        cout << "Сума від'ємних елементів по рядках:\n";
        for (int i=0;i<R;i++){
            double s=0;
            for (int j=0;j<C;j++) if (H[i][j]<0) s+=H[i][j];
            cout << "row "<<i<<": "<<s<<"\n";
        }
        cout << "\n";
    }

   
    {
        int R=6,C=4;
        vector<vector<double>> T(R, vector<double>(C));
        mt19937_64 rng(222);
        uniform_real_distribution<double> d(-20,20);
        for(int i=0;i<R;i++) for(int j=0;j<C;j++) T[i][j]=d(rng);
        cout<<"Матриця T(6,4):\n"; printMatrix(T);
        cout<<"Максимум по рядках:\n";
        for(int i=0;i<R;i++){
            double mx = T[i][0];
            for(int j=1;j<C;j++) mx = max(mx, T[i][j]);
            cout<<"row "<<i<<": "<<mx<<"\n";
        }
        cout<<"\n";
    }

    {
        int R=2,C=6;
        vector<vector<double>> M(R, vector<double>(C));
        mt19937_64 rng(333);
        uniform_real_distribution<double> d(-10,30);
        for(int i=0;i<R;i++) for(int j=0;j<C;j++) M[i][j]=d(rng);
        cout<<"Матриця M(2,6):\n"; printMatrix(M);
        cout<<"Мінімум по стовпцях:\n";
        for(int j=0;j<C;j++){
            double mn = M[0][j];
            for(int i=1;i<R;i++) mn = min(mn, M[i][j]);
            cout<<"col "<<j<<": "<<mn<<"\n";
        }
        cout<<"\n";
    }

    {
        int R=4,C=5;
        vector<vector<double>> E(R, vector<double>(C));
        mt19937_64 rng(444);
        uniform_real_distribution<double> d(0,25);
        for(int i=0;i<R;i++) for(int j=0;j<C;j++) E[i][j]=d(rng);
        cout<<"Матриця E(4,5):\n"; printMatrix(E);
        cout<<"Сума елементів > 10 по рядках:\n";
        for(int i=0;i<R;i++){
            double s=0; for(int j=0;j<C;j++) if (E[i][j]>10) s+=E[i][j];
            cout<<"row "<<i<<": "<<s<<"\n";
        }
        cout<<"\n";
    }

    {
        int R=3,C=5;
        vector<vector<double>> A(R, vector<double>(C,1.0));
        mt19937_64 rng(555);
        uniform_real_distribution<double> d(1,4);
        for(int i=0;i<R;i++) for(int j=0;j<C;j++) A[i][j]=d(rng);
        cout<<"Матриця AD(3,5):\n"; printMatrix(A);
        double prod=1;
        for(int i=0;i<R;i++) for(int j=0;j<C;j++) if ((j+1)%2==1) prod*=A[i][j];
        cout<<"Добуток елементів непарних стовпців: "<<prod<<"\n\n";
    }

    
    {
        int R=4,C=3;
        vector<vector<double>> K(R, vector<double>(C));
        mt19937_64 rng(666);
        uniform_real_distribution<double> d(-5,15);
        for(int i=0;i<R;i++) for(int j=0;j<C;j++) K[i][j]=d(rng);
        cout<<"Матриця KD(4,3):\n"; printMatrix(K);
        double s=0;
        for(int i=0;i<R;i++){
            double mx=K[i][0];
            for(int j=1;j<C;j++) mx=max(mx,K[i][j]);
            s+=mx;
        }
        cout<<"Сума максимальних елементів по рядках: "<<s<<"\n\n";
    }

  
    {
        int R=4,C=6;
        vector<vector<double>> M2(R, vector<double>(C));
        mt19937_64 rng(777);
        uniform_real_distribution<double> d(-10,10);
        for(int i=0;i<R;i++) for(int j=0;j<C;j++) M2[i][j]=d(rng);
        cout<<"Матриця MD(4,6):\n"; printMatrix(M2);
        cout<<"Кількість від'ємних елементів по рядках:\n";
        for(int i=0;i<R;i++){
            int cnt=0;
            for(int j=0;j<C;j++) if (M2[i][j]<0) cnt++;
            cout<<"row "<<i<<": "<<cnt<<"\n";
        }
        cout<<"\n";
    }

    
    {
        int R=5,C=3;
        vector<vector<double>> O(R, vector<double>(C));
        mt19937_64 rng(888);
        uniform_real_distribution<double> d(-5,15);
        for(int i=0;i<R;i++) for(int j=0;j<C;j++) O[i][j]=d(rng);
        cout<<"Матриця OD(5,3):\n"; printMatrix(O);
        cout<<"Кількість додатних по стовпцях:\n";
        for(int j=0;j<C;j++){
            int cnt=0; for(int i=0;i<R;i++) if (O[i][j]>0) cnt++;
            cout<<"col "<<j<<": "<<cnt<<"\n";
        }
        cout<<"\n";
    }

   
    {
        int R=4,C=4; double threshold = 8.0;
        vector<vector<double>> N(R, vector<double>(C));
        mt19937_64 rng(999);
        uniform_real_distribution<double> d(-20,20);
        for(int i=0;i<R;i++) for(int j=0;j<C;j++) N[i][j]=d(rng);
        cout<<"Матриця ND(4,4):\n"; printMatrix(N);
        cout<<"Кількість елементів по стовпцях з |x| > "<<threshold<<":\n";
        for(int j=0;j<C;j++){
            int cnt=0; for(int i=0;i<R;i++) if (fabs(N[i][j])>threshold) cnt++;
            cout<<"col "<<j<<": "<<cnt<<"\n";
        }
        cout<<"\n";
    }

    cout << "Готово (Лабораторна 5, варіант 3). \n";
    return 0;
}

