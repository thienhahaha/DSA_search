#include <iostream>
#include <vector>


// ------------------------------------   TIM KIEM NHI PHAN   ------------------------------------ //

int binary_search(std::vector<int>& arr, int target) {
	int n = arr.size();
	int left = 0, right = n - 1;

	while (left <= right) {
		int mid = left + (right - left) / 2;

		if (arr[mid] < target) left = mid + 1;
		else if (arr[mid] > target) right = mid - 1;
		else return mid;
	}

	return -1;
}

// tim sat trai

int find_first(std::vector<int>& arr, int target) {
	int n = arr.size();
	int left = 0, right = n - 1;
	int result = -1;

	while (left <= right) {
		int mid = left + (right - left) / 2;

		if (arr[mid] < target) left = mid + 1;
		else if (arr[mid] > target) right = mid - 1;
		else {
			result = mid;
			right = mid - 1;
		}
	}

	return result;
}

// tim sat phai 

int find_last(std::vector<int>& arr, int target) {
	int n = arr.size();
	int left = 0, right = n - 1;
	int result = -1;

	while (left <= right) {
		int mid = left + (right - left) / 2;

		if (arr[mid] < target) left = mid + 1;
		else if (arr[mid] > target) right = mid - 1;
		else {
			result = mid;
			left = mid + 1;
		}
	}

	return result;
}