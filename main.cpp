#include <algorithm>
#include <iostream>
#include <vector>
#include <limits>
using namespace std;

const int SIZE= 4;
const int N=4;
double sumColumn(const double m[][SIZE], int rowSize,int columnIndex){
    double sum= 0;
    for (int i = 0; i < rowSize; i++) {
        sum += m[i][columnIndex];
    }
    return sum;
}

double sumMajorDiogonals(const double m[][SIZE]) {
    double sum= 0;
    for (int i = 0; i < SIZE ; i++) {
        sum += m[i][i];
    }
    return sum;
}

void maltiplyMatrix(const double a[][N], const double b[][N], double c[][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            c[i][j]=0;
            for (int k = 0; k < N; k++) {
                c[i][j] += a[i][k] * b[k][j];
                cout << c[i][j] << endl;
            }
        }
    }
}

int findMax(const int arr[][100],int n, int m) {
    int max=0;
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            if(arr[i][j]>max) {
                max=arr[i][j];
            }
        }
    }
    return max;
}

const int Max=100;
void findtranspose(int aar[][Max], int n) {
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout<< aar[j][i];
        }
    }
    cout << endl;
}

void avarageColumn(const double m[][Max], int row,int column){
    for (int i = 0; i < row; i++) {
        double sum= 0;
        for (int j = 0; j < column; j++) {
            sum += m[i][j];
        }
        double avarage= sum/column;
        cout << avarage<<endl;
    }
}

void symmetric(const double matrix[][Max], int row) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < row; j++) {
            if (matrix[i][j] == matrix[j][i]) {
                cout<< "symmetric" << endl;
            } else {
                cout << "not symmetric" << endl;
            }
        }
    }
}

int main() {
    const int rows=5;
    double m[rows][SIZE]={
    {1,2,3,4},
    {5,6,7,8},
    {9,10,11,12},
       { 13,14,15,16}
};
    for (int col=0;col<SIZE;++col) {
        cout<< "sum of column"<< col<<" = "<<sumColumn(m,rows,col)<<endl;

    }

   cout<<sumMajorDiogonals(m)<< endl;



    double a[N][N],  b[N][N],  c[N][N];
    cout << "enter elements for matrix one: "<<endl;
    for (int i=0;i<N;++i) {
        for (int j=0;j<N;++j) {
            cin>>a[i][j];
        }
    }
    cout << "enter elements for second matrix: "<<endl;
    for (int i=0;i<N;++i) {
        for (int j=0;j<N;++j) {
            cin>>b[i][j];
        }
    }
    maltiplyMatrix(a,b,c);

    cout<<"after multiply matrix"<<endl;
    for (int i=0;i<N;++i) {
        for (int j=0;j<N;++j) {
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }

    int n, k;
    int arr[100][100];
    cin>>n>>k;
    for (int i=0;i<n;++i) {
        for (int j=0;j<k;++j) {
            cin>>arr[i][j];
        }
    }
    cout << findMax(arr,n,k)<< endl;

    int aar[Max][Max];
    int row;
    cout << "enter number of rows and columns: ";
    cin>> row;
    for (int i = 0; i < row; ++i) {
        for (int j = 0; j < row; ++j) {
            cin>> aar[i][j];
        }
    }

    findtranspose(aar,row);

    int roww, column;
    double matrixx[100][Max];

    cout << "Enter the row and column: ";
    cin >> roww >> column;

    cout << "\nEnter the values of matrix: " << endl;
    for (int i = 0; i < roww; i++) {
        for (int j = 0; j < column; j++) {
            cin >> matrixx[i][j];
        }
    }

    cout << "\nRow averages: " << endl;
    avarageColumn(matrixx, roww, column);


    double matrih[100][Max];
    int y;
    cout<< "enter the number of row and column: ";
    cin>>y;
    cout<< "enter the values of matrix: ";
    for (int i = 0; i < y; i++) {
        for (int j = 0; j < y; j++) {
            cin>>matrih[i][j];
        }
    }
    cout<< " the matrix is ";
    symmetric(matrih,y);

    // problem 8

    int nn;
    cout << "enter the number of grades: ";
    cin >> nn;
    string gradesStr;
    cout << "enter grades: ";
    cin >> gradesStr;

    vector<int> grades;
    for (char ch : gradesStr) {
        grades.push_back(ch-'0');
    }
    int mingrade= numeric_limits<int>::max();
    int maxgrade= numeric_limits<int>::min();
    double sum= 0;
    for ( int g : grades) {
        if (g< mingrade) mingrade =g;
        if (g>maxgrade) maxgrade = g;
        sum+= g;
    }

    double avg= sum/nn;
    cout << "minimum value is: "<< mingrade << endl;
    cout << "maximum value is: "<< maxgrade << endl;
    cout << "average is: "<< avg << endl;

    //problem 9

    int mm;
    cout << "enter the number of numbers: ";
    cin >> mm;
    vector<int> numbers;
    for (int i = 0; i < mm; i++) {
        int num;
        cin >> num;
        if (num > 0) {
            numbers.push_back(num);
        }else {

        }
    }
    if (!numbers.empty()) {
        sort(numbers.begin(), numbers.end());

        cout << "Output: ";
        for (int num : numbers) {
            cout << num << " ";
        }
        cout << endl;
    } else {
        cout << "Output:" << endl;
    }

    // problem 10

    vector<int> numberss;
    int numm;
    cout << "enter the number of numbers: ";
    while (cin >> numm) {
        numberss.push_back(numm);
    }
    vector<int> result;
    for (int i = 0; i < numberss.size(); i++) {
        if (numberss[i]<numberss[i-1]&& numberss[i]<numberss[i+1]) {
            result.push_back(numberss[i]);
        }
    }
    for (int x : result) {
        cout << x << "  ";
    }
    return 0;
}
