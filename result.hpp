#pragma once

#include "error.hpp"

#include <expected>

template <typename EC>
using error_type = status::error<EC>;

template <typename T, typename EC>
using result_type = std::expected<T, error_type<EC>>;