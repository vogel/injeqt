/*
 * %injeqt copyright begin%
 * Copyright 2014 Rafał Malinowski (rafal.przemyslaw.malinowski@gmail.com)
 * %injeqt copyright end%
 *
 * This library is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Lesser General Public
 * License as published by the Free Software Foundation; either
 * version 2.1 of the License, or (at your option) any later version.
 */

#pragma once

#include <injeqt/exception/exception.h>

namespace injeqt { namespace v1 { namespace exception {

/**
 * @brief Exception thrown when provider required types contain a cycle.
 */
class INJEQT_API cyclic_dependency : public exception
{
public:
	explicit cyclic_dependency(std::string what = std::string{});
	virtual ~cyclic_dependency();
};

}}}
