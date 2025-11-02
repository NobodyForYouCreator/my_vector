#pragma once

#include <stdexcept>
#include <cstddef>
#include <utility>

template<typename T>
class MyVector {
    public:
        MyVector(): data_(nullptr), size_(0), capacity_(0) {}

        MyVector(size_t n): data_(nullptr), size_(0), capacity_(0) {
            if (n > 0) {
                data_ = new T[n];
                size_ = n;
                capacity_ = n;
            }
        }

        MyVector(size_t n, const T& def): data_(nullptr), size_(0), capacity_(0) {
            if (n > 0) {
                data_ = new T[n];
                size_ = n;
                capacity_ = n;
                for (size_t i = 0; i < n; ++i) {
                    data_[i] = def;
                }
            }
        }

        MyVector(const MyVector& other): data_(nullptr), size_(0), capacity_(0) {
            if (other.size_ > 0) {
                data_ = new T[other.size_];
                size_ = other.size_;
                capacity_ = other.size_;
                for (size_t i = 0; i < other.size_; ++i) {
                    data_[i] = other.data_[i];
                }
            }
        }

        ~MyVector() {
            delete[] data_;
            data_ = nullptr;
            size_ = 0;
            capacity_ = 0;
        }

        MyVector& operator=(const MyVector& other) {
            MyVector tmp(other);
            this->swap(tmp);
            return *this;
        }

        T operator[](size_t ind) {
            if (ind >= size_) {
                throw std::out_of_range("Index out of range");
            }
            return data_[ind];
        }
        T at(size_t ind) {
            return this->operator[](ind);
        }

        T front() {
            return this->operator[](0);
        }
        T back() {
            return this->operator[](size_ - 1);
        }

        T* begin() {
            return data_;
        }
        T* end() {
            return data_ + size_;
        }

        bool empty() {
            return size_ == 0;
        }

        size_t size() {
            return size_;
        }

        size_t capacity() {
            return capacity_;
        }

        void clear() {
            delete[] data_;
            data_ = nullptr;
            size_ = 0;
            capacity_ = 0;
        }

        void reserve(size_t cap) {
            if (cap > capacity_) {
                T* dat = new T[cap];
                for (size_t i = 0; i < size_; ++i) {
                    dat[i] = data_[i];
                }
                delete[] data_;
                data_ = dat;
                capacity_ = cap;
            }
        }

        void resize(size_t n) {
            if (n < size_) {
                size_ = n;
            } else {
                if (n > capacity_) {
                    T* dat = new T[n];
                    for (size_t i = 0; i < size_; ++i) {
                        dat[i] = data_[i];
                    }
                    delete[] data_;
                    data_ = dat;
                    capacity_ = n;
                }
                for (size_t i = size_; i < n; ++i) {
                    data_[i] = T();
                }
                size_ = n;
            }
        }

        void push_back(const T& val) {
            if (size_ == capacity_) {
                reserve(capacity_ + 1);
            }
            data_[size_] = val;
            size_++;
        }

        void pop_back() {
            if (size_ > 0) {
                size_--;
            }
        }

        void swap(MyVector& other) {
            std::swap(data_, other.data_);
            std::swap(size_, other.size_);
            std::swap(capacity_, other.capacity_);
        }

    private:
        T* data_;
        size_t size_;
        size_t capacity_;
};
