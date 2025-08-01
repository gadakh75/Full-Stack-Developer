const { Employee } = require('../models');
exports.getAll = async (_, res) => res.json(await Employee.findAll());
exports.create = async (req, res) => res.json(await Employee.create(req.body));
