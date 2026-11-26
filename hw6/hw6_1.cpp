#include <iostream>
#include <vector>
#include <cmath>

template <typename T>
std::vector<T> operator+(const std::vector<T>& vec1, const std::vector<T>& vec2){
    std::vector<T> new_vec(vec1.size());
    if (vec1.size() != vec2.size()) {std::cout << "different long!"<< std::endl;}
    for (int j = 0; j < vec1.size(); ++j) {
        new_vec[j] = vec1[j] + vec2[j];
    }
    return new_vec;
}

template <typename T>
std::vector<T> operator*(const std::vector<T>& vec1, T lambda) {
    std::vector<int> new_vec(vec1.size());
    for (int j = 0; j < vec1.size(); ++j) {
        new_vec[j] = vec1[j] * lambda;
    }
    return new_vec;
}

template <typename T>
std::vector<T> operator*(T lambda, const std::vector<T>& vec1) {
    return vec1 * lambda; 
}

template <typename T>
double norm(const std::vector<T>& vec1){
    double long1;
    for (int j = 0; j < vec1.size(); ++j) {
        long1 += vec1[j] * vec1[j];
    }
    long1 = std::sqrt(long1);
    return long1;
}

template <typename T>
std::ostream& operator<<(std::ostream& os, const std::vector<T>& v) {
    os << "[ ";
    for (size_t j = 0; j < v.size(); ++j) {
        os << v[j];
        if (j + 1 < v.size()) os << ", ";
    }
    os << " ]";
    return os;}

template <typename T>
bool operator==(const std::vector<T>& v1, const std::vector<T>& v2) {
    if (v1.size() != v2.size()) return false;
    double eps = 1e-9;
    return std::abs(norm(v1) - norm(v2)) < eps;
}

template <typename T>
bool operator!=(const std::vector<T>& v1, const std::vector<T>& v2) {
    return !(v1 == v2);
}

template <typename T>
bool operator<(const std::vector<T>& v1, const std::vector<T>& v2) {
    double eps = 1e-9;
    return norm(v2) - norm(v1) > eps;
}

template <typename T>
bool operator>(const std::vector<T>& v1, const std::vector<T>& v2) {
    return v2 < v1;
}

template <typename T>
bool operator<=(const std::vector<T>& v1, const std::vector<T>& v2) {
    return !(v1 > v2);
}

template <typename T>
bool operator>=(const std::vector<T>& v1, const std::vector<T>& v2) {
    return !(v1 < v2);
}

int main() {
    std::vector<int> vec1 = {1, 2, 3};
    std::vector<int> vec2 = {4, 5, 6};
    int lambda = 2;

    auto vec3 = vec1 + vec2;
    std::cout << "sum" << vec3 << std::endl;

    auto vec4 = vec1 * lambda;
    std::cout << "vec1 * (lambda = " << lambda << ") = " << vec4 << std::endl;

    auto vec5 = lambda * vec1;
    std::cout << "(lambda = " << lambda << ") * v1 = " << vec5 << std::endl;

    std::cout << "norm(vec1) = " << norm(vec1) << std::endl;
    std::cout << "norm(vec2) = " << norm(vec2) << std::endl;

    std::cout << "vec1 == vec2: " << (vec1 == vec2) << std::endl;
    std::cout << "vec1 <  vec2: " << (vec1 <  vec2) << std::endl;
    std::cout << "vec1 >  vec2: " << (vec1 >  vec2) << std::endl;

    std::vector<double> d1 = {1.5, 2.5};
    std::vector<double> d2 = {3.0, 4.0};
    std::cout << "d1 + d2 = " << (d1 + d2) << std::endl;
    std::cout << "norm(d1) = " << norm(d1) << std::endl;
}
