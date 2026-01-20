#pragma once
#ifndef SALESITEM_H
#define SALESITEM_H

#include <iostream>
#include <string>

class Sales_item {
    friend std::istream& operator>>(std::istream&, Sales_item&);
    friend std::ostream& operator<<(std::ostream&, const Sales_item&);
    friend bool operator==(const Sales_item&, const Sales_item&);
    friend bool operator!=(const Sales_item&, const Sales_item&);

public:
    // 默认构造函数：用 C++11 类内初始化
    Sales_item() = default;
    Sales_item(const std::string& book) : bookNo(book) {}
    Sales_item(std::istream& is) { is >> *this; }

    std::string isbn() const { return bookNo; }
    Sales_item& operator+=(const Sales_item&);
    double avg_price() const;

private:
    std::string bookNo;
    unsigned units_sold = 0;   // C++11 类内初始化
    double revenue = 0.0;
};

// 非成员函数
Sales_item operator+(const Sales_item&, const Sales_item&);
bool operator<(const Sales_item&, const Sales_item&);

// ===== 实现部分（通常应放在 .cpp 文件，但为方便放这里）=====
double Sales_item::avg_price() const {
    if (units_sold)
        return revenue / units_sold;
    else
        return 0;
}

Sales_item& Sales_item::operator+=(const Sales_item& rhs) {
    units_sold += rhs.units_sold;
    revenue += rhs.revenue;
    return *this;
}

Sales_item operator+(const Sales_item& lhs, const Sales_item& rhs) {
    Sales_item ret(lhs);
    ret += rhs;
    return ret;
}

std::istream& operator>>(std::istream& in, Sales_item& s) {
    double price;
    in >> s.bookNo >> s.units_sold >> price;
    if (in) {
        s.revenue = s.units_sold * price;
    }
    else {
        s = Sales_item(); // 重置为默认状态
    }
    return in;
}

std::ostream& operator<<(std::ostream& out, const Sales_item& s) {
    out << s.isbn() << " " << s.units_sold << " "
        << s.revenue << " " << s.avg_price();
    return out;
}

bool operator==(const Sales_item& lhs, const Sales_item& rhs) {
    return lhs.isbn() == rhs.isbn()
        && lhs.units_sold == rhs.units_sold
        && lhs.revenue == rhs.revenue;
}

bool operator!=(const Sales_item& lhs, const Sales_item& rhs) {
    return !(lhs == rhs);
}

bool operator<(const Sales_item& lhs, const Sales_item& rhs) {
    return lhs.isbn() < rhs.isbn();
}

#endif